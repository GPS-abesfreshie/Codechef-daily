class Solution {
public:
    int maxProduct(vector<int>& nums) {
        priority_queue<int,vector<int>,greater<int>> p;
        for(int n : nums){
            p.push(n);
            if(p.size()>2){
                p.pop();
            }
        }
        int a,b;
        a=p.top();
        p.pop();
        b=p.top();
        return (a-1)*(b-1);
        // sort(nums.begin(),nums.end());
        // return ((nums[nums.size()-1]-1)*(nums[nums.size()-2]-1));
    }
};