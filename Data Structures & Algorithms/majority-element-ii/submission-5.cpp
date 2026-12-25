class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        if (nums.size() < 3) {return nums;}

        pair<int,int> a{0,0};
        pair<int,int> b{0,0};

        auto null = [](pair<int,int> p) -> bool {return p.second <= 0;};

        for (int num: nums) {
            if (num == a.first) {
                a.second++;
            } else if (num == b.first) {
                b.second++;
            } else if (null(a)) {
                a.first = num;
                a.second = 1;
            } else if (null(b)) {
                b.first = num;
                b.second = 1;
            } else {
                a.second -= 1;
                b.second -= 1;
            }
        }
        
        int n = nums.size();

        vector<int> out;
        int count = 0;
        if (a.second > 0){ 
            for (int i= 0 ; i < n; ++i) {
                if (nums[i] == a.first) count++;
            }
            if (count > (n)/3) {
                out.push_back(a.first);
            }
        } 
        count = 0;
        if (b.second > 0){ 
            for (int i= 0 ; i < n; ++i) {
                if (nums[i] == b.first) count++;
            }
            if (count > (n)/3) {
                out.push_back(b.first);
            }
        } 
        return out;
        
    }
};