#include<iostream>
#include<vector>
#include<cctype>//toupper() is from this but i think without it itcan work also

std::vector<std::string> capitalize(std::vector<std::string>& words){
    for(int i=0; i<words.size();i++){
        words[i][0]=toupper(words[i][0]);
    }
    for(int i=0;i<words.size();i++){
        std::cout<<words[i]<<",";
    }
    return words;
}
int main(){
    std::vector<std::string> words1={"hola","papa","god","i","am","your","faithful","child"};
    capitalize(words1);
}