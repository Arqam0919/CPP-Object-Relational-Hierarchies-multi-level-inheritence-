//#include<iostream>
//#include<string>
//using namespace std;
//
//class Professor {
//private:
//	string name;
//	string specialization;
//
//public:
//	Professor(string n, string spec) {
//		this->name = n;
//		this->specialization = spec;
//	}
//	void display() {
//		cout << "name of professor= " << name << " |,specialization is= " << specialization << endl;
//	}
//};
//class Department {
//private:
//	string depart;
//	Professor* prof[3];
//	int count;
//public:
//	Department(string d) {
//		this->depart = d;
//		count = 0;
//	}
//	void addprofessor(Professor* p) {
//		if (count < 3) {
//			this->prof[count] = p;
//			count++;
//		}
//	}
//	void removeprofessor(Professor* p) {
//	
//			for (int i = 0; i < count; i++) {
//				if (prof[i] == p) {
//					for (int j = i; j < count - 1; j++) {
//						prof[j] = prof[j + 1];
//					}
//					count--;
//					break;
//				}
//			}
//		
//	}
//	void display() {
//		cout << "name of department is= " << depart << endl;
//	
//		for (int i = 0; i < count; i++) {
//			prof[i]->display();
//		}
//	}
//	
//};
//int main() {
//	string name,name2,name3; string spec1,spec2,spec3; string depa1,d2;
//	cout << "enter name of department-= ";
//	cin >> depa1;
//	cout << "enter 2nd department= "; cin >> d2;
//	cout << "enter name of prof[0]= "; cin >> name;
//	cout << "enter name of prof[1]= "; cin >> name2;
//	cout << "enter name of prof[3]= "; cin >> name3;
//	cout << "\t\t______________________________\n";
//	cout << "enter name of sepc[0]= "; cin >> spec1;
//	cout << "enter name of spec[1]="; cin >> spec2;
//	cout << "enter name of spec[2]= "; cin >> spec3;
//	cout << "\t\t________________________________\n";
//	
//	Professor p[3] = {
//		Professor(name,spec1),
//		Professor(name2,spec2),
//		Professor(name3,spec3)
//	};
//	Department d(depa1);
//	Department d1(d2);
//	d.addprofessor(&p[0]);
//	d.addprofessor(&p[1]);
//	d1.addprofessor(&p[2]);
//	cout << "\t\tbefore transfer\n";
//	d.display();
//	d1.display();
//	d.removeprofessor(&p[1]);
//	d1.addprofessor(&p[2]);
//	cout << "\t\tafter transfer\n";
//	d.display();
//	d1.display();
//
//	
//	return 0;
//}