#pragma once
#include <array>
#include <vector>
using namespace std;

template <typename T, unsigned long N>
int binarySearchFirst(std::array<T, N> arr, T target) {
    if (N == 0) return -1;
    int left = 0, right = static_cast<int>(N) - 1;
    int ans = -1;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (arr[mid] >= target) {
            if (arr[mid] == target) ans = mid;
            right = mid - 1;
        } else {
            left = mid + 1;
        }
    }
    return ans;
}

template <typename T>
int binarySearchFirst(std::vector<T> arr, T target) {
    if (arr.empty()) return -1;
    int left = 0, right = static_cast<int>(arr.size()) - 1;
    int ans = -1;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (arr[mid] >= target) {
            if (arr[mid] == target) ans = mid;
            right = mid - 1;
        } else {
            left = mid + 1;
        }
    }
    return ans;
}
