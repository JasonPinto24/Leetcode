class Solution {
public:
    long long maximumPoints(vector<int>& enemyEnergies, int currentEnergy) {
        long long mn=*min_element(enemyEnergies.begin(),enemyEnergies.end());
        if(currentEnergy<mn) return 0;
        long long totalenergy=currentEnergy;
        bool skipped=false;
        for(int x:enemyEnergies){
            if(!skipped && x==mn){
                skipped=true;
                continue;
            }
            totalenergy+=x;
        }
        return totalenergy/mn;
    }
};