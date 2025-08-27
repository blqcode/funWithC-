#include <iostream>
#include <map>

int main()
{
    std::map<int, char *> ascMap = {{21, "hello"}, {3, "velo"}, {7, "kello"}};
    for (auto i : ascMap)
    {
        std::cout << i.first << ":" << i.second << std::endl;
    }
    std::cout << "___________________________________________" << std::endl;
    std::map<int, char *, std::greater<int>> desMap = {
        {21, "hello"}, {3, "velo"}, {7, "kello"}, {1, "hello"}, {32, "velo"}, {71, "kello"}};
    for (std::map<int, char *>::iterator itr = desMap.begin(); itr != desMap.end(); ++itr)
    {
        std::cout << itr->first << ":" << itr->second << std::endl;
    }
    std::cout << "___________________________________________" << std::endl;

    // accessing element (values at key)
    desMap.at(3) = "lavable";
    desMap[7] = "the changed";

    // inserting a new element
    desMap.insert({123, "the new values"});

    //removing elements
    desMap.erase(7);//erase an elements at key
    desMap.clear();//clears all elements in the map

    for (std::map<int, char *>::iterator itr = desMap.begin(); itr != desMap.end(); ++itr)
    {
        std::cout << itr->first << ":" << itr->second << std::endl;
    }
    std::cout << "___________________________________________" << std::endl;
    std::cout << desMap.count(1) << std::endl;
    std::cout << desMap.count(139) << std::endl;
    std::cout << desMap.count(3) << std::endl;
}
/*

stores key value pairs
accessible via keys not index and each key is unique
automatically sorted in ascending order on the keys
it can be accessed by desmap.at(key);
desmap.count(key)->returns 1 or 0 if element exists  in the map`
desmap.size()
desmap.empty()

*/