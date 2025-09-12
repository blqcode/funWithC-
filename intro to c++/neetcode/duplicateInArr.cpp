#include<iostream>
#include<algorithm>
//#include<unordered_map>   //for experiment
#include<unordered_set>


bool duplicateUsingHashSets(){
    // std::unordered_map<string,int> hashMap1; 
    //didn't know anything about  hashmaps
    std::cout<<std::endl;
    int arr[5]={2,6,4,2,1};
    std::unordered_set<int> hashSet;

    for (int i:arr){
        if(hashSet.find(i)!=hashSet.end()){
            std::cout<<i<<",";
             
            
            return true;

        }else{
        hashSet.insert(i);
            std::cout<<i<<",";
        }
    
    }
        
    return false;


    } 
    bool usingSort(){
        int arr[5]={21,3,2,1,2};
        /*for(int i=0; i<5;i++){
            if(i<1){
                continue;
            }
            if(arr[i-1]>arr[i] || arr[i-1]==arr[i]){
                arr[i],arr[i-1]=arr[i-1],arr[i];
            }
        }*/
       std::sort(arr,arr+5);
        for(int i=0;i<5;i++){
            if(i==0){
                continue;
            }
            if(arr[i-1]==arr[i]){
                return true;
            }
        }
        return false;
    }

int main(){

    duplicateUsingHashSets();
    std::cout<<"\n"<<duplicateUsingHashSets();
    std::cout<<usingSort();

}
/*
NB: time complexity
        duplicateUsingHashSets()=>o(n)
        usingSort()=>O(nlogn)->coz the sort has nlogn and the for has O(n)



*/