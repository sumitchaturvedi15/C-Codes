class Solution {
    public:
        vector<vector<int>> mergeArrays(vector<vector<int>>& nums1, vector<vector<int>>& nums2) {
            vector<int>v1(nums1.size(),0);
            vector<int>v2(nums2.size(),0);
            vector<vector<int>>v;
            int k=0;
            for(int i=0;i<nums1.size();i++)
            {
                v1.push_back(nums1[i][k]);
            }
             for(int i=0;i<nums2.size();i++)
            {
                v1.push_back(nums2[i][k]);
            }
            int j=0,i=0;
            int start1=0,start2=0;
            while(start1<v1.size() && start2<v2.size() && i<nums1.size())
            {
                if(v1[start1]>v2[start2])
                {
                    v[i][j]=v2[start2]; v.push_back({v2[start2],nums2[start2][j+1]})
                    v[i][j+1]=nums2[start2][j+1];
                    start2++;
                    i++;
                }
                else if(v2[start2]>v1[start1])
                {
                    v[i][j]=v1[start1];
                    v[i][j+1]=nums1[start1][j+1];
                    start1++;
                    i++;
                }
                else
                {
                    v[i][j]=v1[start1];
                    v[i][j+1]=nums1[start1][j+1]+nums2[start2][j+1];
                    i++;
                    start1++,start2++;
                }
            }
            return v;    
        }
    };