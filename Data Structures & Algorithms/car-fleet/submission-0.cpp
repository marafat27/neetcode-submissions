class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        vector<pair<int,int>> car; // pair: {position, speed}
        vector<double> time; //stores time taken by each car to reach target
        for(int i=0; i<position.size();i++)
            car.push_back({position[i],speed[i]});

        sort(car.rbegin(),car.rend());

        for(auto& p: car){
            time.push_back( (double)(target-p.first)/p.second);
            if(time.size() >= 2 && time.back()<=time[time.size()-2])
                time.pop_back();
        }
        return time.size();
    }
};
