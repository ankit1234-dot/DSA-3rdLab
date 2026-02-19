#include<stdio.h>

void merge(int a[], int b[], int ans[], int l, int r){
    int i=0, j=0, k=0;

    while(i<l && j<r){
        if(a[i] < b[j]){
            ans[k++] = a[i++];
        } else{
            ans[k++] = b[j++];
        }
    }

    while(i<l){
        ans[k++] = a[i++];
    }

    while(j<r){
        ans[k++] = b[j++];
    }
}

void mergesort(int ans[], int n){
    if(n < 2)
        return;

    int mid = n/2;

    int a[mid];
    int b[n-mid];

    for(int i=0; i<mid; i++){
        a[i] = ans[i];
    }

    for(int i=0; i<n-mid; i++){
        b[i] = ans[i + mid];   
    }

    mergesort(a, mid);
    mergesort(b, n-mid);
    merge(a, b, ans, mid, n-mid);
}

int main(){
    int ans[] = {3,6,4,8,6}; 
    int n = sizeof(ans)/sizeof(ans[0]);

    mergesort(ans, n);

    for(int i=0; i<n; i++){
        printf("%d ", ans[i]);
    }

    return 0;
}
