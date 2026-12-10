#include <iostream>
using namespace std;

class Book{
    public:
    string title;
    int noPages;
};


int main(){
    Book Book1;
    Book1.title = "Harry Potter";
    Book1.noPages = 1400;

    Book Book2;
    Book2.title = "Percy Jackson";
    Book2.noPages = 1500;
    
    return 0;
}