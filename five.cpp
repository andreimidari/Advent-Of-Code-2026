#include <queue>
#include <sstream>
#include <string>
#include <iostream>
#include <unordered_set>
#include <vector>


long long apply_button(long long x, const std::string& button){
    if(button == "bksp"){
        return x / 10;
    }
    if(button == "oct"){
        if(x == 0) return 0;
        std::string oct;
        while(x > 0){
            oct = char('0' + (x % 8)) + oct;
            x /= 8;
        }
        return std::stoll(oct);
    }
    if(button[0] == '*'){
        return x * std::stoll(button.substr(1));
    }
    if(button[0] == '/'){
        return x / std::stoll(button.substr(1));
    }
    size_t arrow = button.find("->");
    if(arrow != std::string::npos){
        std::string from = button.substr(0, arrow);
        std::string to   = button.substr(arrow + 2);
        std::string s    = std::to_string(x);

        size_t pos = 0;
        while ((pos = s.find(from, pos)) != std::string::npos) {
            s.replace(pos, from.size(), to);
            pos += to.size();
        }
        return std::stoll(s);
    }
    return std::stoll(std::to_string(x) + button);
}



int main(){

    std::string line{};
    std::getline(std::cin, line);

    std::string s{};
    std::stringstream ss(line);
    std::vector<std::string> v;

    while( ss >> s){
        if(!s.empty() && s.front() == '[') s.erase(0, 1);
        if(!s.empty() && s.back() == ']') s.pop_back();
        if(!s.empty()) v.push_back(s);
    }

    std::unordered_set<long long> seen;
    seen.insert(0);

    // for(const auto& i : v){
    //     long long v1 = apply_button(0, i);
    //     seen.insert(v1);
    //     for(const auto& j : v){
    //         long long v2 = apply_button(v1, j);
    //         seen.insert(v2);
    //         for(const auto& k : v){
    //             long long v3 = apply_button(v2, k);
    //             seen.insert(v3);

    //         }
    //     }
    // }

    std::queue<long long> q;
    q.push(0);

    while(!q.empty()){
        long long curr = q.front();
        q.pop();

        for(const auto& btn : v){
            long long next = apply_button(curr, btn);

            if(next > 9999) continue;
            if(seen.insert(next).second){
                q.push(next);
            }
        }
    }


    long long total {0};
    for(long long val : seen){
        total +=val;
    }

    std::cout << '\n' << total << '\n';

    return 0;
}
