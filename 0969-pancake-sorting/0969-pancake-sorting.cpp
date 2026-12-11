class Solution {
public:
    vector<int> pancakeSort(vector<int>& arr) {
        int n = arr.size();
        vector<int>order;
        while(!is_sorted(arr.begin(),arr.end())){
            auto m = max_element(arr.begin(),arr.begin()+n);
            if(arr[n-1] == *m)
                n--;
            else if(arr[0] == *m){
                order.push_back(n);
                reverse(arr.begin(),arr.begin()+n);
            }
            else{
                int idx = m - arr.begin();
                order.push_back(idx+1);
                reverse(arr.begin(),arr.begin()+idx+1);
            }
        }
        return order;
    }
};