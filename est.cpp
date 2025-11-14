#include <bits/stdc++.h>
using namespace std;

int subarraySum(vector<int>& nums, int k) {
    unordered_map<int, int> prefixSumCount;
    prefixSumCount[0] = 1;

    int count = 0, sum = 0;
    for (int num : nums) {
        sum += num;
        if (prefixSumCount.count(sum - k))
            count += prefixSumCount[sum - k];
        prefixSumCount[sum]++;
    }
    return count;
}

