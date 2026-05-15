//#include<iostream>
//#include<string>
//using namespace std;
//class Player {
//protected:
//	string playername;
//	double basescore;
//public:
//	Player(string pname, double bs) {
//		this->playername = pname;
//		this->basescore = bs;
//		cout << "main player constructor entered\n";
//	}
//	void display() {
//		cout << "player name is= " << playername << "|,base score is= " << basescore << endl;
//	}
//
//};
//class Strategicplayer :public Player {
//protected:
//	double skilllevel;
//	string skilltype;
//public:
//	Strategicplayer(double slevel, string stype, string pn, double bs) :Player(pn, bs) {
//		this->skilllevel = slevel;
//		this->skilltype = stype;
//		cout << "strategic player constructor enter\n";
//	}
//	void display()
//	{
//		cout << "skill level is= " << skilllevel<<endl;
//		cout << "skill type is= " << skilltype << endl;
//
//	}
//
//};
//class Competitiveplayer :public Strategicplayer {
//private:
//	double effectivescore;
//public:
//	Competitiveplayer(double slevel, string stype, string pn, double bs)
//		:Strategicplayer(slevel, stype, pn, bs) {
//		this->effectivescore = 0.0;
//		cout << "competetive constructor call\n";
//	}
//	double caleffectivescore() {
//		effectivescore = basescore + (skilllevel * 10);
//		return effectivescore;
//	}
//	void display() {
//		cout << "effective score is= " << caleffectivescore() << endl;
//		Player::display();
//		Strategicplayer::display();
//	}
//
//};
//int main() {
//	double slevel; string stype; string pn; double bs;
//	cout << "enter skill level in double type= "; cin >> slevel;
//	cout << "enter skill type= "; cin >> stype;
//	cout << "enter playername= "; cin >> pn;
//	cout << "enter basescore= "; cin >> bs;
//
//	Competitiveplayer p(slevel, stype, pn, bs);
//	p.display();
//
//	return 0;
//
//
//}