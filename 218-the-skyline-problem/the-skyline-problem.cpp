class Solution {
public:
    vector<vector<int>> getSkyline(vector<vector<int>>& buildings) {
        
        vector<pair<int,int>> points;
        // while traversing buildings height -ve if it is starting and +ve if it ending;
        // now create points array;
        for(auto b : buildings){
            points.push_back(make_pair(b[0],-b[2]));
            points.push_back(make_pair(b[1],b[2]));
        }
        // sort points
        sort(points.begin(),points.end());

        // now we will take one by one point from points vector
        
        multiset<int> mul{0};
         vector<vector<int>> ans;
        int ongoingHeight = 0; // initial hight is 0 
        for(auto v: points){
            int currentXPoint = v.first;
            int currentHeight = v.second;

            if(currentHeight < 0){
                // then this is the starting point;
                mul.insert(-currentHeight);
            }else{
                // +ve means this is ending point
                mul.erase(mul.find(currentHeight));
            }

            // here we will track the mul set(sorted set but not unique), if any changing the last point or height, 
            // that changing point will be our ans.
           
            auto lastPoint = *mul.rbegin();
            if(ongoingHeight != lastPoint){
                ongoingHeight = lastPoint;
                ans.push_back({v.first,ongoingHeight});
            }
        
        }

        return ans;
    }
    
};