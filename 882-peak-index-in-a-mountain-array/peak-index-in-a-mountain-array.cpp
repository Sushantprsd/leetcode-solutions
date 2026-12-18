class Solution {
public:
  int peakIndexInMountainArray(vector<int>& arr) {
    int left = 0;
    int right = arr.size();
    int mid = (left + right + 1)/2;
    while (left <= right) {
      mid = (left + right + 1)/2;
      if (arr[mid-1] < arr[mid] && arr[mid] > arr[mid+1]) {
        return mid;
      }
      if(arr[mid-1] < arr[mid]) {
        left = mid+1;
      } else {
        right = mid-1;
      }
    }
    return mid;
  }
};