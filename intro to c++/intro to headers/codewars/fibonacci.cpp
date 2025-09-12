#include <iostream>
#include <algorithm>

void insertion_sort(int s[], int n) {
int i, j; /* counters */
for (i = 1; i < n; i++) {
j = i;
while ((j > 0) && (s[j] < s[j - 1])) {
// swap(&s[j], &s[j - 1]);
j = j-1;
}
}
}
// this is what i was learning in c++ and arrays
void fibonacci()
{
    unsigned long a, b, n;
    a = 0;
    b = 1;

    for (int i = 0; i < 20; i++)
    {
        std::cout << a << ", ";
        int temp = a + b;
        a = b;
        b = temp;
    }
    std::cout << std::endl;
    std::cout << "__________________________" << std::endl;
}

void swapWithNoTemp()
{
    int a = 10, b = 20, c = 30, d;
    std::cout << "a: " << a << ", " << "b: " << b << ", " << "c: " << c << std::endl;
    // c=a^b;
    // d=4^15;

    // swaping a with b
    a ^= b;
    b ^= a;
    a ^= b;

    // swaping b with c
    b ^= c;
    c ^= b;
    b ^= c;

    // swaping a with c
    a ^= b;
    b ^= a;
    a ^= b;

    // the result is a=c, b=b, c=a but swapped everything to learn how to

    std::cout << "after swap" << std::endl;

    std::cout << "_____ ____" << std::endl;
    std::cout << std::endl;
    std::cout << "a: " << a << ", " << "b: " << b << ", " << "c: " << c << std::endl;
}

std::string primeNum(){
    int n=0 ,count=0;
    //2,3,5,7
    if(n<=1){
        std::cout<<"use a number greater than or equal  to 1"<<std::endl;
        return " use a number greater than or equal  to 1";
    }
    /*
    for(int i=1;i<=7;i+2){
    if(i=1){
        n%
    }
    }*/
}

bool isPalindrome(){
    std::string str= "abcba";
    //std::string strREv=std::reverse(str.begin(),str.end());
    if(str == std::string(str.rbegin(),str.rend())){
        std::cout<<"true"<<std::endl;
        return true;
    }
    std::cout<<"false"<<std::endl;
    return false;
}

int main()
{
    fibonacci();
    swapWithNoTemp();
    primeNum();
    isPalindrome();
}