#include <iostream>
using namespace std;
//new branch to main
//add tick
class n2d
{
protected:
	string location;
public:
	n2d() {}
	n2d(string l) :location(l) {}
};

class body:public n2d
{
protected:
	int mhea, hea, def;
public:
	body() {}
	body(int m, int n, string l) :mhea(m),hea(m),def(n),n2d(l){}
};
class weapon :public n2d
{
protected:
	int dam;
	string wname;
public:
	weapon() {}
	weapon(string m, int n, string l) :wname(m), dam(n), n2d(l) {}
};

class player :virtual public body, virtual public weapon
{
protected:
	string name;
public:
	player() {}
	player(string a,string b,int c,int d,string e,int f)
	:body(c,d,a),weapon(e,f,a),name(b){}
	void att(player&p1,player&p2)
	{
		while (p1.hea > 0 && p2.hea > 0)
		{
			p2.hea = p2.hea-p1.dam+p2.def;

			if (p2.hea > 0)
			{
				cout << p1.name << " deal " << p1.dam - p2.def << " damage to " << p2.name << endl;
				cout << p2.name << " still have " << p2.hea <<" health"<< endl;
				cout << endl;
			}
			else
			{
				cout << p1.name << " deal " << p1.dam - p2.def << " damage to " << p2.name << endl;
				cout << p1.name << " defeated " << p2.name << " by " << p1.wname << " in " << p1.body::location << endl;
				break;
			}

			p1.hea = p1.hea - p2.dam + p1.def;

			if (p1.hea > 0)
			{
				cout << p2.name << " deal " << p2.dam - p1.def << " damage to " << p1.name << endl;
				cout << p1.name << " still have " << p1.hea << " health" << endl;
				cout << endl;
			}
			else
			{
				cout << p2.name << " deal " << p2.dam - p1.def << " damage to " << p1.name << endl;
				cout << p2.name << " defeated " << p1.name << " by " << p2.wname << " in " << p2.body::location << endl;
				break;
			}
		}
	}
};

int main()
{
	string a;
	cin >> a;
	string n1, n2, w1, w2;
	int h1, h2, d1, d2, da1, da2;
	cin >> n1 >> h1 >> d1 >> w1 >> da1;
	cin >> n2 >> h2 >> d2 >> w2 >> da2;

	player p1(a, n1, h1, d1, w1, da1);
	player p2(a, n2, h2, d2, w2, da2);
	p1.att(p1, p2);

	return 0;
}
