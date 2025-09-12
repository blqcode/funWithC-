#include <string>
// #include<algorithm>
#include <iostream>
bool solution(std::string const &str, std::string const &ending)
{
    std::string word = str;

    int strLength = str.length();
    int endingLength = ending.length();
    int itr = 0;
    for (char w : word)
    {
        itr++;
        if (itr >= endingLength - 1)
        {
            for (char i : ending)
            {
                std::cout << w << " " << i << std::endl;
            }
        }
    }

    // reverse(str.begin(),str.end());
    // std::cout << strLength << " and " << endingLength << std::endl;
    std::cout << word;
    return true;
}
int main()
{
    solution("htdfghjhhfsd", "hfsd");
}
/*
i should first reverse both words
i will compare the strings upto the length-1 of the ending string

alternative
just loop through the string until i reach strlength - endlength-1

srt=9
end=4
diff=5
     0 1 2 3 4 5 6 7 8
str="1 2 3 4 5 6 7 8 9"
end="1 2 3 4"

if i iterate bef the if


*/