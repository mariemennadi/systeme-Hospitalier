#pragma once
#include <iostream>
#include <string>
using namespace std;

template<typename T, int CAPACITE_MAX = 200>
class Stock {
private:
    struct ElementStock {
        string nom;
        T quantite;
        ElementStock() : nom(""), quantite(T()) {}
        ElementStock(string n, T q) : nom(n), quantite(q) {}
    };

    ElementStock* elements;
    int nombreElements;

public:
    Stock() : nombreElements(0) {
        elements = new ElementStock[CAPACITE_MAX];
        cout << " Stock cree (capacite: " << CAPACITE_MAX << ")" << endl;
    }

    ~Stock() {
        delete[] elements; 
        cout << " Stock detruit (" << nombreElements << " elements)" << endl;
    }

    void ajouterElement(const string& nom, T quantite) {
        if (nombreElements >= CAPACITE_MAX) {
            cout << "Stock plein ! Impossible d'ajouter " << nom << endl;
            return;
        }

        for (int i = 0; i < nombreElements; i++) {
            if (elements[i].nom == nom) {
                elements[i].quantite += quantite;
                cout <<  nom << " : +" << quantite
                    << " (total: " << elements[i].quantite << ")" << endl;
                return;
            }
        }
        elements[nombreElements] = ElementStock(nom, quantite);
        nombreElements++;
        cout << nom << " ajoute : " << quantite << endl;
    }
    bool utiliserElement(const string& nom, T quantite) {
        for (int i = 0; i < nombreElements; i++) {
            if (elements[i].nom == nom) {
                if (elements[i].quantite >= quantite) {
                    elements[i].quantite -= quantite;
                    cout << nom << " utilise : " << quantite
                        << " (reste: " << elements[i].quantite << ")" << endl;
                    if (elements[i].quantite == 0) {
                        supprimerElement(i);
                    }
                    return true;
                }
                else {
                    cout << "Stock insuffisant : " << nom
                        << " (dispo: " << elements[i].quantite
                        << ", besoin: " << quantite << ")" << endl;
                    return false;
                }
            }
        }
        cout << " Element non trouve : " << nom << endl;
        return false;
    }
    bool estDisponible(const string& nom, T quantiteRequise) const {
        for (int i = 0; i < nombreElements; i++) {
            if (elements[i].nom == nom && elements[i].quantite >= quantiteRequise) {
                return true;
            }
        }
        return false;
    }
    T consulterQuantite(const string& nom) const {
        for (int i = 0; i < nombreElements; i++) {
            if (elements[i].nom == nom) {
                return elements[i].quantite;
            }
        }
        return T(); 
    }
    bool contientElement(const string& nom) const {
        for (int i = 0; i < nombreElements; i++) {
            if (elements[i].nom == nom) {
                return true;
            }
        }
        return false;
    }
   
    void viderStock() {
        nombreElements = 0;
        cout << " Stock vide" << endl;
    }

private:
    void supprimerElement(int index) {
        if (index < 0 || index >= nombreElements) return;
        for (int i = index; i < nombreElements - 1; i++) {
            elements[i] = elements[i + 1];
        }

        nombreElements--;
        cout << "  Element supprime (index " << index << ")" << endl;
    }

};
