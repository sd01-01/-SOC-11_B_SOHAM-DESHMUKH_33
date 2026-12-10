#include<iostream>
#include<string>
using namespace std;

class Book {
private:
int bookId;
string title;
string author;
float price;
static int bookCount;

public:
Book(int id = 0, string t = "unknown", string a = "unknown", float p = 0.0) {
bookId = id;
title = t;
author = a;
price = p;
bookCount++;
cout<<"Book created. Total books:" << bookCount << endl;
}

Book(const Book & b) {
bookId = b.bookId;
title = b.title;
author = b.author;
price = b.price;
bookCount++;
cout<<"Book copied. Total books:" << bookCount << endl;
}

~Book () {
bookCount --;
cout<<"Book destroyed. Total books:" << bookCount << endl;
}

void display () const {
cout << " Book ID: " << bookId << endl ;
cout << " Title : " << title << endl ;
cout << " Author : " << author << endl ;
cout << " Price : " << price << endl ;
}

static int getBookCount() {
return bookCount;
}
};

int Book::bookCount = 0;

int main() {
Book b1(101, "C++ Programming", "Bjarne Stroustrup", 4500);
b1.display();

Book b2(b1);
b2.display();

cout<<"Total books:" << Book::getBookCount() << endl;
return 0;
}




PS C:\Users\TITU> g++ u2e2.cpp -o u2e2
PS C:\Users\TITU> ./u2e2
Book created. Total books:1
 Book ID: 101
 Title : C++ Programming
 Author : Bjarne Stroustrup
 Price : 4500
Book copied. Total books:2
 Book ID: 101
 Title : C++ Programming
 Author : Bjarne Stroustrup
 Price : 4500
Total books:2
Book destroyed. Total books:1
Book destroyed. Total books:0
PS C:\Users\TITU>
