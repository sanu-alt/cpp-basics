#include <cctype>
#include <iostream>
using namespace std;


int main(){
    bool is_student = false;
    string ans;
    cout << "Are you a student (yes/no)? " <<endl;
    cin >> ans;

    string lowerCaseInput;
    for(size_t i=0; i < ans.size(); i++ ){
        lowerCaseInput += tolower(ans[i]);
    }
    cout << lowerCaseInput <<endl;

    if (lowerCaseInput == "yes"){
        is_student = true;

    }
    else {
        is_student = false;
    }

    if (is_student == true){
        cout << "Study hard!" << endl;
    }
    else{
        cout << "Get employed" << endl;
    }








}