#include <iostream>
#include <vector>
#include <unordered_map>
#include <algorithm>



int main(){
    std::vector<int> v{};

    int x {};
    std::cin >> x;
    while(x != -1){
        v.push_back(x);
        std::cin >> x;
    }

    
    std::unordered_map<int, int> most_common;
    for(auto& x : v){
        most_common[x]++;
    }

    std::vector<std::pair<int, int>> vec(most_common.begin(), most_common.end());

    std::sort(vec.begin(), vec.end(), [](const auto& x, const auto& y){return x.second < y.second;});

    std::cout << vec[vec.size() - 1].first << " " << vec[vec.size() - 2].first << " " << vec[vec.size() - 3].first << "\n";
    std::cout <<   vec[vec.size() - 1].first *  vec[vec.size() - 2].first *  vec[vec.size() - 3].first;
    std::cout << "\n=======================================\n";
    std::cout << vec[0].first << " " << vec[1].first << " " << vec[2].first << "\n";
    std::cout <<   vec[0].first *  vec[1].first *  vec[2].first;

    return 0;
}
