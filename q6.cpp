#include <iostream>
using namespace std;

class Book{
    private:
        string title;
        int noPages;
    

    public:
        //constructor
        Book(string initialTitle,int initialPages){
            title = initialTitle;
            noPages = initialPages;
        }

        //accessors
        string getTitle(){
            return title;
        };
        
        int getnoPages(){
            return noPages;
        }
        
        //Modifiers
        void setTitle(string newTitle){
            title = newTitle;
        }

        void setPageCount(int pageCount){
            if(pageCount >= 0){
                noPages = pageCount;
            }
            else{
                cout<<"Number of pages cannot be negative!" << endl;
            }
        }

        void printDetails(){
            cout << "\t Title: " << getTitle() << endl;
            cout << "\t Page Count: " << getnoPages() << endl;
        }
    
};

int main(){
    Book book1("Harry Potter and the Sorcerer's Stone", 1142);
    Book book2("Percy Jackson and the Lightning Thief", 1150);

    book1.printDetails();
    book2.printDetails();
    return 0;
}