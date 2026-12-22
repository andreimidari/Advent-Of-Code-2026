#include <vector>
#include <string>
#include <iostream>

int main(){

    std::vector<std::string> v {};
    std::string line;

    while(std::getline(std::cin, line)){
        if(!line.empty()){
            v.push_back(line);
        }
    }

    int total{0};

    // part 2
    std::string the_barcode{""};
    for(auto& barcode : v){
        the_barcode += barcode;
    }

    for(int p{1}; p <= the_barcode.size(); ++p){
        std::string temp (p, '?');
        bool ok = true;

        for(int pos{0}; pos < the_barcode.size(); ++pos){
            int c = the_barcode[pos];
            if(c == '?') continue;

            int slot = pos % p;
            if(temp[slot] == '?') temp[slot]=c;
            else if(temp[slot] != c) {
                ok = false;
                break;
            }
        }

        if(ok){
            total += p;
            break;
        }
    }





    // for(const auto& barcode : v){

    //     for(int p{1}; p <= barcode.size(); ++p){
    //         std::string temp (p, '?');
    //         bool ok = true;

    //         for(int pos{0}; pos < barcode.size(); ++pos){
    //             int c = barcode[pos];
    //             if(c == '?') continue;

    //             int slot = pos % p;
    //             if(temp[slot] == '?') temp[slot]=c;
    //             else if(temp[slot] != c) {
    //                 ok = false;
    //                 break;
    //             }
    //         }

    //         if(ok){
    //             total += p;
    //             break;
    //         }
    //     }
    // }

    std::cout << total;

    return 0;
}
