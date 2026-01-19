#include <iostream>
using namespace std;

int partition(int a[], int l, int h) {
    int p = a[h], i = l - 1;
    for(int j = l; j < h; j++)
        if(a[j] < p)
            swap(a[++i], a[j]);
    swap(a[i + 1], a[h]);
    return i + 1;
}

void quickSort(int a[], int l, int h) {
    if(l < h) {
        int p = partition(a, l, h);
        quickSort(a, l, p - 1);
        quickSort(a, p + 1, h);
    }
}

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    int a[n];
    cout << "Enter elements:\n";
    for(int i = 0; i < n; i++) cin >> a[i];

    quickSort(a, 0, n - 1);

    cout << "\nSorted array:\n";
    for(int i = 0; i < n; i++) cout << a[i] << " ";

    cout << "\n\nProgram file location: " << __FILE__ << endl;
    return 0;
}
