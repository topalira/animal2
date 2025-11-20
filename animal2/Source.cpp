#include <iostream>
#include <string>
using namespace std;

class Animal
{
	string type;
	string food;
	int age;
	double weight;
public:
	Animal() {}
	Animal(string t, string f, int a, double w)
	{

		type = t;
		food = f;
		age = a;
		weight = w;
	}
	void Eat()
	{
		cout << "eat animal: " << endl;
	}
	void Move()
	{
		cout << "move animal: " << endl;
	}
	void Print()
	{
		cout << "type: " << type << "\tfood: " << food << "\tage: " << age << "\tweight: " << weight << endl;
	}
};

class Elephant : public Animal
{
	string mainland;
public:
	Elephant() {}
	Elephant(string t, string f, int a, double w, string m) : Animal(t, f, a, w)
	{
		mainland = m;
	}
	void Eat()
	{
		cout << "eats leaves" << endl;
	}
	void Move()
	{
		cout << "walks" << endl;
	}
	void Print()
	{
		cout << "mainland: " << mainland << endl;
	}
};

class Penguin : public Animal
{
	string mainland;
public:
	Penguin() {}
	Penguin(string t, string f, int a, double w, string ma) : Animal(t, f, a, w)
	{
		mainland = ma;
	}
	void Eat()
	{
		cout << "eats fish" << endl;
	}
	void Move()
	{
		cout << "walks and swims" << endl;
	}
	void Print()
	{
		cout << "mainland: " << mainland << endl;
	}
};

class Shark : public Animal
{
	int biteForce;
public:
	Shark() {}
	Shark(string t, string f, int a, double w, int bF) : Animal(t, f, a, w)
	{
		biteForce = bF;
	}
	void Eat()
	{
		cout << "eats fish and other sea animals" << endl;
	}
	void Move()
	{
		cout << "swims" << endl;
	}
	void Print()
	{
		cout << "bite Force: " << biteForce << endl;
	}
};

class Parrot : public Animal
{
	bool speaking;
public:
	Parrot() {}
	Parrot(string t, string f, int a, double w, bool sp) : Animal(t, f, a, w)
	{
		speaking = sp;
	}
	void Eat()
	{
		cout << "eats seeds, fruit, and insects" << endl;
	}
	void Move()
	{
		cout << "flies and walks" << endl;
	}
	void Print()
	{
		cout << "speaking: " << speaking << endl;
	}
};

int main()
{
	Animal* animal = nullptr;
	int choice = 0;
	cout << "1. Elephant" << endl;
	cout << "2. Penguin" << endl;
	cout << "3. Shark" << endl;
	cout << "4. Parrot" << endl;
	cout << "make your choice: ";
	cin >> choice;
	switch (choice)
	{
	case 1:
		animal = new Elephant;
		break;
	case 2:
		animal = new Penguin;
		break;
	case 3:
		animal = new Shark;
		break;
	case 4:
		animal = new Parrot;
		break;
	}
	animal->Eat();
	animal->Move();
	animal->Print();
	delete animal;
}
