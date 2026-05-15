//#include<iostream>
//#include<string>
//using namespace std;
//class Author {
//private:
//	string authorname;
//	string nationality;
//public:
//	Author(string a, string n) {
//		this->authorname = a;
//		this->nationality = n;
//	}
//	void display() {
//		cout << "name of author is= " << authorname << endl;
//		cout << "nationality is= " << nationality << endl;
//	}
//};
//class Publication {
//private:
//	string publishername;
//	string yofpublication;
//public:
//	Publication(string p, string y) {
//		this->publishername = p;
//		this->yofpublication = y;
//	}
//	void display() {
//		cout << "publisher name is= " << publishername << "|,publication year= " << yofpublication << endl;
//	}
//};
//class Book {
//private:
//	string title;
//	Author author;
//	Publication publication;
//public:
//	Book(string t, Author a, Publication p) :author(a), publication(p) {
//		this->title = t;
//	}
//	void display() {
//		cout << "title of book is=  " << title << endl;
//		author.display();
//		publication.display();
//	}
//};
//int main() {
//	string aname, anationality, pname, pyear, title;
//	cout << "enter author name= "; cin >> aname;
//	cout << "enter author nationality=  "; cin >> anationality;
//	cout << "enter publisher name= "; cin >> pname;
//	cout << "enter publishing year= "; cin >> pyear;
//	cout << "enter title of book= "; cin >> title;
//	cout << "\t\t_________________________________\n";
//	Author a(aname, anationality);
//	Publication p(pname, pyear);
//	Book b(title, a, p);
//	b.display();
//	return 0;
//}