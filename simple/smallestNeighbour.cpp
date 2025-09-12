#include<iostream>
#include<vector>
std::vector<int> smallNeighbour(const std::vector<int> & nums){
    std::vector<int> result;
for(int i=0;i<nums.size();i++){
    if(i==1||i==0){
        continue;
    }
    if(nums[i-2]>nums[i-1]&&nums[i]>nums[i-1]){
        //std::cout<<nums[i-1]<<std::endl;
        result.push_back(nums[i-1]);
    }
}
return result;
}
int main(){
    std::vector<int> numberList={13,2,42,54,13,65,6,76};
    for(int i:smallNeighbour(numberList)){
        std::cout<<i<<", ";
    }
}
/*
we have a vector={13,43,4,54,65,6,76}

i want to look for a number which is smaller than [i-1]and [i+1]

we should continue on 0,1

if([[i-2]>[i-1]&&[i]>[i-1])

*/