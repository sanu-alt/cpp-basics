#include <cstddef>
#include <iostream>
#include <vector>

using namespace std;

int main(){
    vector<float> vec;
    float inputVal;


    while(true){
        cout << "Input a value: " << endl;
        cin >> inputVal;

        if (inputVal == 0){
            break;
        }

        vec.push_back(inputVal);
    }

    float noVars = vec.size();
    float avg;

    int sum=0;
    for (size_t i = 0; i < noVars; i++){
        sum = sum + vec[i];
    }
    avg = sum/noVars;
    cout << "The average is: " << avg << endl;
}
