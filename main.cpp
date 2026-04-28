#include <iostream>
#include <vector>
using namespace std;

// Classe Base: Item

class Item {
protected:
    string titulo;
    int ano;

public:
    Item(string t, int a) : titulo(t), ano(a) {}

    // Método virtual
    virtual void exibirInfo() {
        cout << "Título: " << titulo << " | Ano: " << ano << endl;
    }

    // Getter (encapsulamento)
    string getTitulo() {
        return titulo;
    }

    // Destrutor virtual (boa prática com herança)
    virtual ~Item() {}
};

// Classe Derivada: Livro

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

// Classe Usuario (Composição)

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
            item->exibirInfo(); // polimorfismo
        }
    }
};

// Função principal

int main() {
    // Objeto na STACK
    Livro livro1("Dom Casmurro", 1899, "Machado de Assis");

    // Objeto na HEAP
    Livro* livro2 = new Livro("1984", 1949, "George Orwell");

    // Usuario
    Usuario usuario;

    // Adicionando itens (ponteiros)
    usuario.adicionarItem(&livro1); // stack
    usuario.adicionarItem(livro2);  // heap

    // Listando itens
    usuario.listarItens();

    // Liberando memória
    delete livro2;

    return 0;
}