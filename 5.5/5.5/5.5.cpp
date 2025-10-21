#include <iostream>

using namespace std;

int depth = 0;
int maxDepth = 0;
int G(int n)
{
	depth++;
	if (depth > maxDepth)
		maxDepth = depth;

	int result;

	if (n == 1)
		result = 2;
	else if (n == 2)
		result = 3;
	else
		result = G(n - 1) + G(n - 2);

	depth--;
	return result;
}

int main()
{
	int n;
	cout << "Vvedit n: (cile, >= 1):  "; cin >> n;

	if (n < 1)
	{
		cout << "Pomulka: n mae bytu cilum chuslom bilshum abo rivnum 1.\n";
		return 0;
	}

	if (n > 40)
	{
		cout << "Yvaga: dyge veluke n moge dovgo vykonyvatus abo vuklukatu pomulky.\n";
	}
	int result = G(n);
	maxDepth++;

	cout << "\nKilkist dviykovyh chysel bez dvoh odynyc pospil: " << result << endl;
	cout << "Glybyna rekursii: " << maxDepth << endl;

	return 0;
}