#ifndef GREEDY_H
#define GREEDY_H

#include <iostream>
using namespace std;

void calculateSignalTime(int traffic[], int n, int result[]) {

    int total = 0;
    for(int i=0;i<n;i++) total += traffic[i];

    for(int i=0;i<n;i++) {
        result[i] = (traffic[i] * 120) / total; // 120 sec cycle
    }
}

#endif
