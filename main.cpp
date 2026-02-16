#include <iostream>
#include <fstream>
#include <vector>
using namespace std;
ifstream in("dsecv.in");
ofstream out("dsecv.out");

int main()
{
    int C, n;
    in >> C >> n;
    int V[n];
    for(int &i : V)
        in >> i;
    if(C == 1){
        int d, drmax = 2;
        vector<int> D;
        for(int i : V){
            d = 2;
            for(int j = 2; j < i; j++){
                if(i % j == 0)
                d++;
            if(d > drmax)
                drmax = d;

            }

        }
        for(int i : V){
            d = 2;
            for(int j = 2; j < i; j++){
                if(i % j == 0)
                    d++;

            }
            if(d == drmax)
                    D.push_back(i);
        }
        //for(int i : D)
            //cout << i << " ";
        int Max = INT_MIN, Min = INT_MAX;
        for(int i:D){
            if(i >Max)
                Max = i;
            if(i < Min)
                Min = i;
        }
        out << Max << " " << Min;
        in.close();
        out.close();
        return 0;
    }
    if(C==2){

    }

    return 0;
}
