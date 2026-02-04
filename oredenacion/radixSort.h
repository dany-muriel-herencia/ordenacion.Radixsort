#ifndef RADIXSORT_H
#define RADIXSORT_H

#include <vector>
using namespace std;

void countingSort(vector<int>& arr, int exp) {
    int n = arr.size();
    vector<int> output(n);
    int count[10] = {0};

    for (int i = 0; i < n; i++) {
        int index = arr[i] / exp;
        count[index % 10]++;
    }
    
    for (int i = 1; i < 10; i++) {
        count[i] += count[i - 1];
    }

    for (int i = n - 1; i >= 0; i--) {
        int index = arr[i] / exp;
        output[count[index % 10] - 1] = arr[i];
        count[index % 10]--;
    }

    for (int i = 0; i < n; i++) {
        arr[i] = output[i];
    }
}

void radixSort(vector<int>& arr) {
    if (arr.empty()) return;
    
    int max1 = arr[0];
    for (int x : arr)
        if (x > max1) max1 = x;

    int exp = 1;
    while (max1 / exp >= 1) {
        countingSort(arr, exp);
        exp *= 10;
    }
}

#endif 
