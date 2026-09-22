#include<iostream>
using namespace std;

class book
{
public:

string author;
string title;
float price;
int bookid;

void display()
{
    cout<<"=====Book Details====="<<endl;
    cout<<"BookID = "<<bookid<<endl;
    cout<<"Author : "<<author<<endl;
    cout<<"Price : "<<price<<endl;
}
};

int main()
{
    book b1;
    book b2;

    b1.author="Kenneth H.Rosen";
    b1.title="Discrete Maths";
    b1.bookid=1;
    b1.price=1200.0;

    b2.author="E BalaguruSwami";
    b2.title="OOP with C++";
    b2.bookid=2;
    b2.price=659.50;

    b1.display();
    b2.display();

    return 0;

}