#include <iostream>
#include <string>
#include <vector>


int main(){
    std::vector<std::string> m {};
    std::string line;

    while(std::getline(std::cin, line)){
        if(!line.empty()){
            m.push_back(line);
        }
    }

    int r = static_cast<int>(m.size());
    int c = r > 0 ? static_cast<int>(m[0].size()) : 0;

    int count{0};
	
	auto ok = [&](int rr, int cc){
		return rr >= 0 && rr < r && cc >= 0 && cc < c && m[rr][cc] == '#';
	};   

 
    for(int i {0}; i < r; ++i){
        for(int j {0}; j < c; j++){
            if(m[i][j] != '#') continue;
            for(int d{1}; d < std::min(r - i, c - j); d++){
                if(m[i][j + d] == '#' && m[i + d][j] == '#' && m[i + d][j + d] == '#') ++count;
            }

			for(int a{0}; a < r; a++){
				for(int b{0}; b < c; b++){
					if(a == 0 && b == 0) continue;
					if(a == 0 || b == 0) continue;

					if(ok(i + a,     j + b) &&
					   ok(i + a - b, j + b + a) &&
					   ok(i - b,     j + a)) ++count;
				}
			}

		}
	}

    std::cout << count << '\n';

    return 0;
}
