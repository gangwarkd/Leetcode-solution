class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        // set<vector<int>> st;
        int n =nums.size();
        // for(int i=0;i<n;i++){
        // for(int j=i+1;j<n;j++){

        // for(int k=j+1;k<n;k++){

        // for(int l=k+1;l<n;l++){
        //     if(nums[i]+nums[j]+nums[k]+nums[l]==target){
        //         vector<int>temp={nums[i],nums[j],nums[k],nums[l]};
        //         sort(temp.begin(),temp.end());
        //         st.insert(temp);
        //     }
            
        // }
        // }
        // }
        
        // }
        // vector<vector<int>>ans(st.begin(),st.end());
        // return ans;
        //    }
// };

    sort(nums.begin(),nums.end());
    vector<vector<int>>ans;
    for(int i=0;i<n;i++){
         if(i>0 && nums[i]==nums[i-1] )
            continue;
         
        for(int j=i+1;j<n;j++){
               if(j > i + 1 && nums[j] == nums[j-1])
            continue;
       
        
        int k=j+1;
        int l =n-1;
        while(k<l){
            long long sum = (long long)nums[i]+nums[j]+nums[k]+nums[l];
            if(sum<target){
                // if(nums[k]!=nums[k+1]){
                //     k++;
                // }else{
                //     k++;
                //     j++;
                // }
                k++;
            }
        else if(sum>target){
            l--;
        }
        else{
            vector<int>temp={nums[i],nums[j],nums[k],nums[l]};
            
            k++;
            l--;

            // l--;
            ans.push_back(temp);
            while(k<l&&nums[k]==nums[k-1]) k++;
            while(k<l&& nums[l]==nums[l+1]) l--;
            
        }
        }
    }
    }
        return ans;
    
    }
};