#include <iostream>
#include <vector>
using namespace std;

class Item {
protected:
    string titulo;
    int ano;

public:
    Item(string t, int a) : titulo(t), ano(a) {}

    virtual void exibirInfo() {
        cout << "Título: " << titulo << " | Ano: " << ano << endl;
    }

    string getTitulo() {
        return titulo;
    }

    virtual ~Item() {}
};


class Livro : public Item {
private:
    string autor;

public:
    Livro(string t, int a, string aut) : Item(t, a), autor(aut) {}

    // Sobrescrita (polimorfismo)
    void exibirInfo() override {
        cout << "Livro: " << titulo 
             << " | Autor: " << autor 
             << " | Ano: " << ano << endl;
    }
};


class Usuario {
private:
    vector<Item*> itens;

public:
    void adicionarItem(Item* item) {
        itens.push_back(item);
    }

    void listarItens() {
        cout << "\n--- Lista de Itens ---\n";
        for (Item* item : itens) {
            item->exibirInfo(); 
        }
    }
};


int main() {

    Livro livro1("Dom Casmurro", 1899, "Machado de Assis");

    Livro* livro2 = new Livro("1984", 1949, "George Orwell");

    Usuario usuario;

    usuario.adicionarItem(&livro1); 
    usuario.adicionarItem(livro2);  

    usuario.listarItens();

    delete livro2;

    return 0;
}