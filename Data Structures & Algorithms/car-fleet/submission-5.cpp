auto speedup = []() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    return 0;
}();
class Solution {
   public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        vector<pair<int, int>> cars;

        for (int i = 0; i < speed.size(); i++) {
            cars.push_back({position[i], speed[i]});
        }
        sort(cars.begin(), cars.end(), greater<>());
        double lastSpeed = 0;
        int fleets = 0;
        double time;
        for (int i = 0; i < cars.size(); i++) {
            time = (double)(target - cars[i].first) / cars[i].second;
            if (time > lastSpeed) {
                fleets++;
                lastSpeed = time;
            }
        }
        return fleets;
    }
};
