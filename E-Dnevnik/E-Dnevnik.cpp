#include <iostream>
using namespace std;

struct predmet 
{
	string ime = "";
	int oc[20] = { 0 };
};

struct ucenik {
	string ime = "";
	string prezime = "";
	predmet pr[10];
};

struct razred {
	int br = 0;
	char sl = '\0';
	ucenik uc [10];
};

struct skola 
{
	razred raz[10];
	string ime;
};

int mjestopred(predmet *pred)
{
	int i = 0;
	while (pred[i].ime != "") 
	{
		i++;
	}

	return i;
}

int mjestouc(ucenik* uc)
{
	int i = 0;
	while (uc[i].ime != "")
	{
		i++;
	}

	return i;
}

int mjestoraz(razred* razr)
{
	int i = 0;
	while (razr[i].br != 0)
	{
		i++;
	}

	return i;
}

int mjestoc(int *oc)
{
	int i = 0;
	while (*(oc+i) != 0)
	{
		i++;
	}

	return i;
}

void dod_pred(razred *raz)
{
	int id_u, razr;
	string im_pr;

	cout << "Id razreda:";
	cin >> razr;
	cout << "Id ucenika:";
	cin >> id_u;
	cout << "Ime predmeta:";
	cin >> im_pr;

	int i = mjestopred(&raz[razr].uc[id_u].pr[0]);
	raz[razr].uc[id_u].pr[i].ime = im_pr;
}

void dod_uc(razred* raz)
{
	int razr;
	string ime_uc, prez;

	cout << "Id razreda:";
	cin >> razr;
	cout << "Ime ucenika:";
	cin >> ime_uc;
	cout << "Prezime ucenika:";
	cin >> prez;

	int i = mjestouc(&raz[razr].uc[0]);
	raz[razr].uc[i].ime = ime_uc;
	raz[razr].uc[i].prezime = prez;
}

void dod_raz(skola* sk)
{
	int broj;
	char sl;

	cout << "Broj razreda:";
	cin >> broj;
	cout << "Slovo razreda:";
	cin >> sl;

	int i = mjestoraz(&sk[0].raz[0]);
	sk[0].raz[i].br = broj;
	sk[0].raz[i].sl = sl;
}

void dod_oc(razred* raz)
{
	int id_u, razr, id_pr, br;

	cout << "Id razreda:";
	cin >> razr;
	cout << "Id ucenika:";
	cin >> id_u;
	cout << "Id predmeta:";
	cin >> id_pr;
	cout << "Ocjena:";
	cin >> br;

	int i = mjestoc(&raz[razr].uc[id_u].pr[id_pr].oc[0]);
	raz[razr].uc[id_u].pr[id_pr].oc[i] = br;
}

float prosjek(int* oc)
{
	int i = 0;
	float zb = 0;
	while (*(oc + i) != 0)
	{
		zb += *(oc + i);
		i++;
	}
	return zb / i;
}

void pros(razred* raz)
{
	int id_u, razr, id_pr;

	cout << "Id razreda:";
	cin >> razr;
	cout << "Id ucenika:";
	cin >> id_u;
	cout << "Id predmeta:";
	cin >> id_pr;

	cout << prosjek(&raz[razr].uc[id_u].pr[id_pr].oc[0]) << endl;
}

int broj(ucenik* uc)
{
	int i = 0;
	while (uc[i].ime != "") 
	{
		i++;
	}
	return i;
}

int brojppr(predmet* pr)
{
	int i = 0;
	while (pr[i].ime != "")
	{
		i++;
	}
	return i;
}

void prossvi(razred* raz)
{
	int razr, i = 0, zb;
	float pros;

	cout << "Id razreda:";
	cin >> razr;

	int br = broj(&raz[razr].uc[0]);



	for(int i = 0; i!=br;i++)
	{
		zb = 0; 
		int brp = brojppr(&raz[razr].uc[i].pr[0]);
			for(int j = 0; j < brp; j++)
				zb +=prosjek(&raz[razr].uc[i].pr[j].oc[0]);
			pros = float(zb) / brp;
			cout << "Id ucenika: " <<i<<"Prosjek "<<pros << endl;
	}
}


int main()
{
	skola sk[1];
	sk[0].ime = "Tehnicka skola cakovec";
	int a;

	while (1) {

		cout << "1. dodjelji predmet uceniku." << endl;
		cout << "2. dodaj ucenika u razred." << endl;
		cout << "3. kreiraj razreda." << endl;
		cout << "4. dodavaj ocjenu uceniku iz nekog predmeta." << endl;
		cout << "5. izracunaj prosjecne ocjene za neki predmet." << endl;
		cout << "6. izracunaj prosjek ocjena na kraju godine za svakog ucenika." << endl;
		cout << "7. " << endl;
		cin >> a;


		if (a == 1)
		{
			dod_pred(&sk[0].raz[0]);
		}
		else if (a == 2)
		{
			dod_uc(&sk[0].raz[0]);
		}
		else if (a == 3)
		{
			dod_raz(&sk[0]);
		}
		else if (a == 4)
		{
			dod_oc(&sk[0].raz[0]);
		}
		else if (a == 5)
		{
			pros(&sk[0].raz[0]);
		}
		else if (a == 6)
		{
			prossvi(&sk[0].raz[0]);
		}

	}
}