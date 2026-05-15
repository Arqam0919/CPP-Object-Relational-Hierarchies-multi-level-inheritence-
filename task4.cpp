#include <iostream>
#include <cstring>
using namespace std;
class Employee {
protected:
    static int count;//for unique id asigning 
    int id;
  char name[50];
    int experience;
public:
    Employee( char* n , int e) {
        id = ++count; 
        int i = 0;
        while (n[i] != '\0') {
            this->name[i] = n[i];
            i++;
        }
        this->name[i] = '\0'; 

        experience = e;
    }

    void display() {
        cout << "employee id is= " << id << "name is= " << name << endl;
        cout << "experience is= " << experience << "yrs" << endl;

    }
    int getter() {
        return experience;
    }
};

int Employee::count=0;

class Manager : public Employee {
protected:
    int teamsize;
public:
    Manager( char* n, int e, int tsize): Employee(n, e) {
        teamsize = tsize;
    }

    void display() {
        Employee::display();
        cout << "manage is managing team of" << teamsize << "employees\n";
    }
};

class Teamlead : public Employee {
protected:
    int teamsize;
public:
    Teamlead(char* n, int e, int tsize): Employee(n, e) {
        teamsize = tsize;
    }

    void display() {
        Employee::display();
        cout << "team lead has" << teamsize << "members\n";
    }
};

class Managerteamlead : public Manager, public Teamlead {
public:
    Managerteamlead( char* managname, int mananexp , int managtsize ,char* teamlname, int te, int tsize)
   : Manager(managname, mananexp, managtsize), Teamlead(teamlname, te, tsize) {

    }
    void selectemployees() {
        cout << "\t\temployess more than 2 yrs experience\n";
        if (Employee::experience > 2) {
            cout << "manager = \n";
            Manager::display();
        }
        if (Teamlead::experience> 2) {
            cout << "teamlead=  \n";
            Teamlead::display();
        }
    }
};

int main() {
    char managename[50], teamleadn[50];
    int me, te, mts, ts;

    cout << "enter manager name= ";
    cin.getline(managename, 50);
    cout << "enter manager experience in years=  ";
    cin >> me;
    cout << "enter team size of manager= ";
    cin >> mts;
    cin.ignore(); 

    cout << "enter team lead name=  ";
    cin.getline(teamleadn, 50);
    cout << "enter team leadexp=  ";
    cin >> te;
    cout << "enter team size of team lead= ";
    cin >> ts;
    Managerteamlead m(managename, me, mts, teamleadn, te, ts);
    cout << "\t\tbefore selectionteam is= \n";
    m.Manager::display();
    m.Teamlead::display();
    
    m.selectemployees();
    cout << "\t\tafter selection team is= \n";
    m.Manager::display();
    m.Teamlead::display();

    return 0;
}

