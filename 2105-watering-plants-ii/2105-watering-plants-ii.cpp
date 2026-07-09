class Solution {
public:
    int minimumRefill(vector<int>& plants, int capacityA, int capacityB) {
        int n = plants.size();
        int a_1 = capacityA;
        int b_1 = capacityB;
        int left = 0;
        int right = n - 1;
        int counter = 0;

        while (left < right) {
            if (capacityA < plants[left]) {
                counter++;
                capacityA = a_1;
            }
            capacityA -= plants[left];
            if (capacityB < plants[right]) {
                counter++;
                capacityB = b_1;
            }
            capacityB -= plants[right];
            right--;
            left++;
        }
        if (left == right) {
            if (max(capacityA, capacityB) < plants[left])
                counter++;
        }
        return counter;
    }
};