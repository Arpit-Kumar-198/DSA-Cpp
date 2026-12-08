class Solution {
public:
    int partition(vector<int>& arr, int lo, int hi){
        int idx = rand() % (hi-lo+1) + lo;
        int pivot = arr[idx];
        int i = lo-1;
        swap(arr[idx], arr[hi]);
        for(int j = lo; j < hi; j++){
            if(arr[j] < pivot){
                i++;
                swap(arr[i], arr[j]);
            }
        }
        swap(arr[i+1], arr[hi]);
        return i+1;
    }
    void quickSort(vector<int>& arr, int lo, int hi){
        if(lo < hi){
            int p = partition(arr, lo, hi);
            quickSort(arr, lo, p-1);
            quickSort(arr, p+1, hi);
        }
        return;
    }
    vector<int> sortArray(vector<int>& nums) {
        quickSort(nums, 0, nums.size()-1);
        return nums;
    }
};