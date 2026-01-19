#include <iostream>
#include <algorithm>
#include <climits>
using namespace std;

void swap(int &a, int &b) {
    int t = a; a = b; b = t;
}

int findMedian(int a[], int n) {
    sort(a, a + n);
    return a[n / 2];
}

int partition(int a[], int l, int r, int x) {
    int i;
    for(i = l; i < r; i++)
        if(a[i] == x) break;
    swap(a[i], a[r]);

    i = l;
    for(int j = l; j < r; j++)
        if(a[j] <= x)
            swap(a[i++], a[j]);
    swap(a[i], a[r]);
    return i;
}

int kthSmallest(int a[], int l, int r, int k) {
    if(k > 0 && k <= r - l + 1) {
        int n = r - l + 1, i;
        int med[(n + 4) / 5];

        for(i = 0; i < n / 5; i++)
            med[i] = findMedian(a + l + i * 5, 5);

        if(i * 5 < n) {
            med[i] = findMedian(a + l + i * 5, n % 5);
            i++;
        }

        int mom = (i == 1) ? med[0] : kthSmallest(med, 0, i - 1, i / 2);
        int pos = partition(a, l, r, mom);

        if(pos - l == k - 1) return a[pos];
        if(pos - l > k - 1)  return kthSmallest(a, l, pos - 1, k);
        return kthSmallest(a, pos + 1, r, k - pos + l - 1);
    }
    return INT_MAX;
}

int main() {
    int n, k;
    cout << "Enter number of elements: ";
    cin >> n;

    int a[n];
    cout << "Enter elements:\n";
    for(int i = 0; i < n; i++) cin >> a[i];

    cout << "Enter k: ";
    cin >> k;

    cout << "\nKth smallest element: "
         << kthSmallest(a, 0, n - 1, k);

    cout << "\n\nProgram file location: " << __FILE__ << endl;
    return 0;
}
