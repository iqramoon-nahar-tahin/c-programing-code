#include<iostream>
using namespace std;
class book_det
{
    int pages;
    float price;
    string title;
public:
    book_det(int a,float b, string c)
    {
        pages=a;
        price=b;
        title=c;
    }
    book_det(book_det &obj)
    {
        title=obj.title;
    }
    void display()
    {

        cout<<"Pages"<<pages<<endl;
        cout<<"Prices"<<price<<endl;
        cout<<"title"<<title<<endl;

    }
};
int main()
{
    book_det s1,s2;
    s1(12,500,"nilkata");
    s2=s1;
    s1.display();
    s2.display();

}
