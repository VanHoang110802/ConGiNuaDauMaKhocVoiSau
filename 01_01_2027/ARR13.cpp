#include <iostream>
#include <algorithm>
using namespace std;

#define FAST_IO ios_base::sync_with_stdio(0),cin.tie(0)

void insertionSort(int a[], int left, int right) {
    for(int i = left; i <= right; ++i){
        int x = a[i];
        int j = i - 1;

        while(j >= left && a[j] < x){
            a[j + 1] = a[j];
            --j;
        }
        a[j + 1] = x;
    }
}

// chon chot cam
int selectPivot(int a[], int left, int right){
    int pivot = a[right];
    int i = left - 1;
    for(int j = left; j < right; ++j){
        if(a[j] > pivot){
            ++i;
            swap(a[i], a[j]);
        }
    }
    ++i;
    swap(a[i], a[right]);
    return i;
}

void quickSort(int a[], int left, int right){
    if (left >= right)
        return;

    int pos = selectPivot(a, left, right);
    if (left < pos - 1)
        quickSort(a, left, pos - 1);

    if (pos + 1 < right)
        quickSort(a, pos + 1, right);
}

void hybridSort(int a[], int left, int right){
    if(left > right)
        return;

    if(right - left <= 1000){
        insertionSort(a, left, right);
        return;
    }
    else {
        quickSort(a, left, right);
        return;
    }
}

int a[1000005];

void XuLy(){
    int n;
    cin >> n;

    for(int i = 1; i <= n; ++i)
        cin >> a[i];

    hybridSort(a, 1, n);

    for (int i = 1; i <= n; i++) {
        cout << a[i] << " ";
    }
}

int main(){
    FAST_IO;
    XuLy();
    return 0;
}
