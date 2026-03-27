#include <iostream>
#include <string>
using namespace std;
const int n = 2;

struct DadosCliente
{
    int codigo;
    string Nome;
    float saldo;
};
typedef DadosCliente DataC;

void cadastroCliente(DataC &cliente)
{
    cout << "Informe o codigo da conta: ";
    cin >> cliente.codigo;
    cin.ignore();

    cout << "Informe o nome do cliente: ";
    getline(cin, cliente.Nome);

    cout << "Informe o saldo da conta: ";
    cin >> cliente.saldo;
    cin.ignore();
}

void mostraDados(const DataC &cliente)
{
    cout << "Codigo da conta: " << cliente.codigo << endl;
    cout << "Nome do cliente: " << cliente.Nome << endl;
    cout << "Saldo da conta: " << "R$" << cliente.saldo << endl;
}

int main()
{
    int i;
    DataC dataGeral[n];

    for (i = 0; i < n; i++)
    {
        cout << "\nCadastrando cliente " << "[" << i + 1 << "]" << endl;
        cadastroCliente(dataGeral[i]);
    }

    for (i = 0; i < n; i++)
    {
        cout << "\nCliente " << "[" << i + 1 << "]" << endl;
        mostraDados(dataGeral[i]);
    }

    return 0;
}
