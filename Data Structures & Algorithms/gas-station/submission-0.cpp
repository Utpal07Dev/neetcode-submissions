class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
         int n = (int)gas.size();
        int totalFuel  =0;
        int currentFuel = 0;
        int totalCost  = 0;
        int startstation = 0;
        for(int i = 0;i<n;i++){
            totalFuel+=gas[i];
            totalCost+=cost[i];
            currentFuel+=(gas[i]-cost[i]);
            if(currentFuel<0){
                currentFuel = 0;
                startstation = i+1;
            }
        }
        if(totalCost>totalFuel)return -1;
        return startstation;
    }
};
