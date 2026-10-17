class Solution {
public:
    int digitSum(int number){
        int sum=0;
        while(number>0){
            sum+=number%10;
            number/=10;
        }
        return sum;
    }
    int minSwaps(vector<int>& nums){
        int n=nums.size();
        vector<pair<int,int>> sortedNumbers;
        for(int i=0;i<n;i++){
            sortedNumbers.push_back({digitSum(nums[i]),nums[i]});
        }
        sort(sortedNumbers.begin(),sortedNumbers.end());
        vector<int> targetArray(n);
        for(int i=0;i<n;i++){
            targetArray[i]=sortedNumbers[i].second;
        }
        unordered_map<int,int> correctPosition;
        for(int i=0;i<n;i++){
            correctPosition[targetArray[i]]=i;
        }
        vector<bool> visited(n,false);
        int minimumSwaps=0;
        for(int i=0;i<n;i++){
            if(visited[i]||correctPosition[nums[i]]==i) continue;
            int currentIndex=i;
            int cycleLength=0;
            while(!visited[currentIndex]){
                visited[currentIndex]=true;
                currentIndex=correctPosition[nums[currentIndex]];
                cycleLength++;
            }
            minimumSwaps+=cycleLength-1;
        }
        return minimumSwaps;
    }
};