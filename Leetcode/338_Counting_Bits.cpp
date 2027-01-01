#include <iostream>
#include <vector>

using namespace std;

class Solution1 {
public:
    vector<int> countBits(int n) {
        vector<int> res(n+1);

        for(int i = 0; i < n + 1; i++){
            int tmp = i;
            while(tmp){
                res[i] += tmp & 1U;
                tmp >>= 1;
            }
        }

        return res;
    }
};

class Solution2 { // DP，res[13] = res[6] + 1, cuz 13 是 1101, 6 是 1101 >> 1
public:
    vector<int> countBits(int n) {
        vector<int> res(n+1);

        for(int i = 1; i <= n; i++){
            res[i] = res[i >> 1] + (i & 1);
        }

        return res;
    }
};

int main(){
    return 0;
}