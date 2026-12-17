#include <bits/stdc++.h>
using namespace std;

int main()
{
    int quantidade;
    cin >> quantidade;

    while (quantidade--)
    {
        int altura;
        int quant;
        vector<int> vet;
        cin >> quant;

        for (int i = 0; i < quant; i++)
        {
            cin >> altura;
            vet.push_back(altura);
        }

        sort(vet.begin(), vet.end());

        for (int i = 0; i < quant; i++)
        {
            if (i != 0)
            {
                cout << " ";
            }

            cout << vet[i];
        }

        cout << endl;
    }

    return 0;
}