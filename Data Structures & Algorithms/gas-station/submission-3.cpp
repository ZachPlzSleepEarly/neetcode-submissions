class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost)
    {
        int idx = 0;
        int sum = 0;
        int tank = 0;
        for (int i = 0; i < gas.size(); ++i) {
            int remainGas = gas[i] - cost[i];
            sum += remainGas;
            tank += remainGas;
            if (tank < 0) {
                idx = i + 1;
                tank = 0;
            }
        }
       return sum >= 0 ? idx : -1;
    }
};