#include <iostream>
#include <cmath>
#include <vector>
#include <iomanip> // pour fixed et setprecision
using namespace std;


// Classe Calculatrice

class Calculatrice {
private:
    vector<string> historique;

    // Fonction pour formater les nombres avec 2 décimales
    string format(double val) {
        ostringstream oss;
        oss << fixed << setprecision(2) << val;
        return oss.str();
    }

public:
    double addition(double a, double b) {
        double res = a + b;
        historique.push_back(format(a) + " + " + format(b) + " = " + format(res));
        return res;
    }

    double soustraction(double a, double b) {
        double res = a - b;
        historique.push_back(format(a) + " - " + format(b) + " = " + format(res));
        return res;
    }

    double multiplication(double a, double b) {
        double res = a * b;
        historique.push_back(format(a) + " * " + format(b) + " = " + format(res));
        return res;
    }

    double division(double a, double b) {
        if (b == 0) {
            cout << "Erreur: Division par zero!" << endl;
            historique.push_back(format(a) + " / " + format(b) + " = Erreur");
            return 0;
        }
        double res = a / b;
        historique.push_back(format(a) + " / " + format(b) + " = " + format(res));
        return res;
    }

    double puissance(double a, double b) {
        double res = pow(a, b);
        historique.push_back(format(a) + " ^ " + format(b) + " = " + format(res));
        return res;
    }

    double racine(double a) {
        if (a < 0) {
            cout << "Erreur: Racine carree d'un nombre negatif!" << endl;
            historique.push_back("sqrt(" + format(a) + ") = Erreur");
            return 0;
        }
        double res = sqrt(a);
        historique.push_back("sqrt(" + format(a) + ") = " + format(res));
        return res;
    }

    void afficherHistorique() {
        if (historique.empty()) {
            cout << "Aucune operation effectuée." << endl;
        } else {
            for (const auto& op : historique)
                cout << op << endl;
        }
    }
};


// Programme principal
int main() {
    Calculatrice calc;
    int choix;
    double a, b;

    do {
        cout << "\n Calculatrice Avancée " << endl;
        cout << "1. Addition (+)\n2. Soustraction (-)\n3. Multiplication (*)\n4. Division (/)\n5. Puissance (a^b)\n6. Racine carrée\n7. Afficher l'historique\n0. Quitter\n";
        cout << "Votre choix: ";
        cin >> choix;

        switch (choix) {
            case 1:
                cout << "Entrez deux nombres: ";
                cin >> a >> b;
                cout << "Resultat: " << calc.addition(a, b) << endl;
                break;
            case 2:
                cout << "Entrez deux nombres: ";
                cin >> a >> b;
                cout << "Resultat: " << calc.soustraction(a, b) << endl;
                break;
            case 3:
                cout << "Entrez deux nombres: ";
                cin >> a >> b;
                cout << "Resultat: " << calc.multiplication(a, b) << endl;
                break;
            case 4:
                cout << "Entrez deux nombres: ";
                cin >> a >> b;
                cout << "Resultat: " << calc.division(a, b) << endl;
                break;
            case 5:
                cout << "Entrez la base et l'exposant: ";
                cin >> a >> b;
                cout << "Resultat: " << calc.puissance(a, b) << endl;
                break;
            case 6:
                cout << "Entrez un nombre: ";
                cin >> a;
                cout << "Resultat: " << calc.racine(a) << endl;
                break;
            case 7:
                cout << "\n Historique des operations " << endl;
                calc.afficherHistorique();
                break;
            case 0:
                cout << "\n Historique complet avant de quitter: " << endl;
                calc.afficherHistorique();
                cout << "Au revoir!" << endl;
                break;
            default:
                cout << "Choix invalide!" << endl;
        }
    } while (choix != 0);

    return 0;
}
