#include<iostream>
#include<vector>
using namespace std;

int merge(int arr[], int left, int mid, int right) {

    int i = left, j = mid + 1;
    int invcount = 0;

    vector<int> temp;

    while(i <= mid && j <= right) {

        if(arr[i] <= arr[j]) {
            temp.push_back(arr[i]);
            i++;
        }
        else {
            temp.push_back(arr[j]);
            invcount += (mid - i + 1);
            j++;
        }
    }

    while(i <= mid) {
        temp.push_back(arr[i]);
        i++;
    }

    while(j <= right) {
        temp.push_back(arr[j]);
        j++;
    }

    for(int x = left, k = 0; x <= right; x++, k++) {
        arr[x] = temp[k];
    }

    return invcount;
}

int mergeSort(int arr[], int left, int right) {

    int invcount = 0;

    if(left < right) {

        int mid = left + (right - left) / 2;

        invcount = mergeSort(arr, left, mid);

        invcount += mergeSort(arr, mid + 1, right);

        invcount += merge(arr, left, mid, right);
    }

    return invcount;
}

int getInversion(int arr[], int n) {
    return mergeSort(arr, 0, n - 1);
}

int main() {

    int arr[] = {1, 2, 0, 6, 5, 4};
    int n = 6;

    cout << "Inversion count = "
         << getInversion(arr, n) << endl;

    return 0;
}
