#include <iostream>
#include <cstdlib>
#include <climits>
using namespace std;

void swap(int &a, int &b) {
    int t = a;
    a = b;
    b = t;
}

int partition(int a[], int l, int r) {
    int p = a[r], i = l;
    for(int j = l; j < r; j++)
        if(a[j] <= p)
            swap(a[i++], a[j]);
    swap(a[i], a[r]);
    return i;
}

int randomPartition(int a[], int l, int r) {
    int p = l + rand() % (r - l + 1);
    swap(a[p], a[r]);
    return partition(a, l, r);
}

int kthSmallest(int a[], int l, int r, int k) {
    if(k > 0 && k <= r - l + 1) {
        int pos = randomPartition(a, l, r);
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
