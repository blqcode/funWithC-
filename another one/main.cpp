#include<iostream>
int a=7;
int main(){
    int b[a];
    b[7]=67;
    std::cout<<"b[7]: "<<b[7]<<"\n";
    b[-4]=7;
    std::cout<<"b[-4]: "<<b[-4]<<"\n";
    b[10]=77;
    std::cout<<"b[10]: "<<b[10]<<"\n";
    b[-2]=45;
    std::cout<<"b[-2]: "<<b[-2]<<"\n";

    std::cout<<"iterating through the memory \n";

    for(int i=-5;i<11;i++){
        std::cout<<"b["<<i<<"]: "<<b[i]<<",\n";
    }


   

}

/*
NB: trying to access using indexes
    b[7]: 67
    b[-4]: 7
    b[10]: 77
    b[-2]: 45
    You can iterate to search values and you will get such values

    where values are not set you will get gabbage  else where set you will get values

    iterating through the memory 
        b[-5]: 1990430565,
        b[-4]: 6422296,
        b[-3]: 4200001,
        b[-2]: 1878006336,
        b[-1]: 4214958,
        b[0]: 1990363949,
        b[1]: 1990363923,
        b[2]: -1616411074,
        b[3]: 32,
        b[4]: 16,
        b[5]: 4199598,
        b[6]: 4201360,
        b[7]: 67,
        b[8]: 6422280,
        b[9]: 6422476,
        b[10]: 77,


    This is code but not good code
    Most of the times this is done unknowingly in the for loops
    these values are temporaly stored in the location from arr[0] position eg  b[-4] it counts four spaces 
    from arr[0]
    arr[-1],arr[-2],arr[-3],arr[-4] and it is stored there

*/