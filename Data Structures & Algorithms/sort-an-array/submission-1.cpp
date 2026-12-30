class Solution {
public:
    void merge(vector<int>&arr,int st,int mid,int end){
        vector<int>temp;
        int i=st,j=mid+1;
        while(i<=mid && j<=end){
            if(arr[i]<=arr[j]) temp.push_back(arr[i++]);
            else temp.push_back(arr[j++]);
        }
        while(i<=mid) temp.push_back(arr[i++]);
        while(j<=end) temp.push_back(arr[j++]);
        for(int k=0; k<temp.size(); k++){
            arr[k+st]=temp[k];
        }
    }
    void mergesort(vector<int>&arr,int st,int end){
        if(st<end){
            int mid = st+(end-st)/2;
            mergesort(arr,st,mid);
            mergesort(arr,mid+1,end);
            merge(arr,st,mid,end);
            }
        
    }
    vector<int> sortArray(vector<int>& nums) {
        int st=0,end=nums.size()-1;
        mergesort(nums,st,end);
        return nums;
    }
};