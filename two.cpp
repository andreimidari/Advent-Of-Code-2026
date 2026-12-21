#include <iostream>
#include <array>

int main(){

    std::string input {};
    std::cin >> input;
    std::string program{"roygbv"};

    std::array<int, 6> cnt{};
    for(char ch : input){
        cnt[program.find(ch)]++;
    }


    int curr{0};
    int sum{0};

    int r = static_cast<int>(input.size());
    // for(char ch : input){
    //     int target = static_cast<int>(program.find(ch));
    //     int distance = (target - c + 6) % 6;
    //     if(distance == 0) distance = 6;
    //     sum += distance;
    //     c = target;

    // }
    
    while(r > 0) {
        int bestColor = -1;
        int bestDistance = -1;

        for(int c{0}; c < 6; ++c){
            if(cnt[c] == 0) continue;

            int d = (c - curr + 6) % 6;
            if(d == 0) d = 6;

            if(d > bestDistance){
                bestDistance = d;
                bestColor = c;
            }
        }

        sum += bestDistance;
        cnt[bestColor]--;
        curr = bestColor;
        r--;
    }

    std::cout << sum << '\n';

    return 0;
}
