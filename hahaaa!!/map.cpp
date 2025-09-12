#include <iostream>
#include <string.h>

#include <map>

using namespace std;

int main()
{
    // map<int,char*> posses={
    map<int, string> posses = {
        {1, "hello"},
        {2, "fello"},
        {3, "tello"},
        {4, "uello"},
        {5, "iello"},
        {6, "oello"},
        {7, "pello"},
        {8, "zello"},
    };
    posses[10] = "aello";
    posses.insert(pair<int, string>(9, "qello"));

    for (map<int, string>::iterator itr = posses.begin(); itr != posses.end(); ++itr)
    {
        cout << itr->first << " " << itr->second << endl;
    }
    cout << posses[4] << endl;

    cout << posses[10] << endl;
    cout << posses[9] << endl;
    cout << "____________________________" << endl;
    posses.erase(2);
    for (map<int, string>::iterator itr = posses.begin(); itr != posses.end(); ++itr)
    {
        cout << itr->first << " " << itr->second << endl;
    }
    cout << "_____________________________" << endl;
    posses.clear();
    cout << posses.empty() << endl;
    for (map<int, string>::iterator itr = posses.begin(); itr != posses.end(); ++itr)
    {
        cout << itr->first << " " << itr->second << endl;
    }
    cout << "______________________________\n";

    map<char, int> freq;
    string word = "for(map<int,string>::iterator itr= posses.begin();itr!=posses.end();++itr){";

    for (int i = 0; i <= word.length(); i++)
    {
        char letter = word[i];
        if (freq.find(letter) == freq.end())
        {
            freq[letter] = 0;
        }
        freq[letter]++;
    }

    for (map<char, int>::iterator itr = freq.begin(); itr != freq.end(); ++itr)
    {
        cout << itr->first << ":" << itr->second << endl;
    }
}