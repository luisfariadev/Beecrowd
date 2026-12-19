#include <bits/stdc++.h>
using namespace std;

typedef struct
{
    string nome;
    string cor;
    char tam;

} Pessoa;

bool analisa(Pessoa a, Pessoa b)
{
    if (a.cor == b.cor)
    {
        if (a.tam == b.tam)
        {
            if (a.nome < b.nome)
            {
                return true;
            }
            else
            {
                return false;
            }
        }
        else if (a.tam == 'P')
        {
            return true;
        }
        else if (a.tam == 'M' && b.tam == 'G')
        {
            return true;
        }
        else
        {
            return false;
        }
    }
    else if (a.cor == "branco")
    {
        return true;
    }
    else
    {
        return false;
    }
}

int main()
{
    int quant;
    bool primeiro = true;

    while (cin >> quant && quant != 0)
    {
        if (!primeiro)
        {
            cout << endl;
        }

        cin.ignore();
        vector<Pessoa> vet;

        for (int i = 0; i < quant; i++)
        {
            Pessoa p;

            getline(cin, p.nome);
            cin >> p.cor >> p.tam;
            cin.ignore();

            vet.push_back(p);
        }

        sort(vet.begin(), vet.end(), analisa);

        for (int i = 0; i < quant; i++)
        {
            cout << vet[i].cor << " " << vet[i].tam << " " << vet[i].nome << endl;
        }

        primeiro = false;
    }

    return 0;
}