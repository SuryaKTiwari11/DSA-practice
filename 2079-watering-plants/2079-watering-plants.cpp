class Solution {
public:
    int wateringPlants(vector<int>& plants, int capacity) {

        int max_capacity = capacity;
        int counter = 0;

        for (int i = 0; i < plants.size(); i++) {
            if (capacity < plants[i]) {
                counter += 2 * i;
                capacity = max_capacity;
            }
            capacity -= plants[i];
            counter++;
        }
        return counter;
    }
};