#include <stdio.h>

void merge(int a[], int l, int m, int r) {
    int i=l, j=m+1, k=0, temp[r-l+1];
    while(i<=m && j<=r)
        temp[k++] = (a[i]<=a[j]) ? a[i++] : a[j++];
    while(i<=m) temp[k++] = a[i++];
    while(j<=r) temp[k++] = a[j++];
    for(i=l, k=0; i<=r; i++, k++) a[i]=temp[k];
}

void mergeSort(int a[], int l, int r) {
    if(l<r){
        int m=(l+r)/2;
        mergeSort(a,l,m);
        mergeSort(a,m+1,r);
        merge(a,l,m,r);
    }
}

int main() {
    int n, i;
    printf("Enter number of elements: ");
    scanf("%d",&n);

    int a[n];
    printf("Enter elements:\n");
    for(i=0;i<n;i++) scanf("%d",&a[i]);

    mergeSort(a,0,n-1);

    printf("\nSorted array:\n");
    for(i=0;i<n;i++) printf("%d ",a[i]);

    printf("\n\nProgram file location: %s\n", __FILE__);
    return 0;
}
