#include <iostream>
#include <limits>


struct calculator {
    int nb1;
    int nb2;

    int add() const {
        return nb1 + nb2;
    }

    int substract() const {
        return nb1 - nb2;
    }

    int multiply() const {
        return nb1 * nb2;
    }

    int divide() const {
        return nb1 / nb2;
    }
};

int main() {
    calculator calc;

    int value, value2{};

    std::cout<<"====================================================================================\n";

    std::cout<<" Bienvenue sur votre calculatrice Calculus:\n====================================================================================\n"
               "vous avez les 4 opérations de bases: Addition-Soustraction-Multiplication-Division\n ";

    std::cout<<std::endl;
    std::cout<<std::endl;
    std::cout<<"Juste tapez votre premier nombre/chiffre (Vous ne devez saisir que deux désolé !!!!)\n";

    while (!(std::cin>>calc.nb1)) {
        //ici, c'est pour empêcher l'utilisateur de taper de lettre, on a besoin que des chiffres
        if (std::cin.fail()) {
            std::cout<<"Bon vous devez comprendre que c'est une calculatrice et on veux que des chiffres, pas de lettre\n";
            std::cin.clear();//supprime tout simplement le drapeau rouge qui alerte dans le cas où on entre autre que des chiffres
            std::cin.ignore(reinterpret_cast<std::streamsize>(std::numeric_limits<std::streamsize>::max)); /*
            l'idéal ici serait de vérifier la capacité en mémoire de l'ordinateur pour suppirmer tous les caractères
            si par exemple, la mémoire de l'ordi fait 1 Milliard, au le d'utiliser le std::cin.ignore('\n', 255) qui
            laissera surement des caractères après 255, le mieux c'est de supprimer tous les caractères de 0 à la
            mémoire max de l'ordi, au moins tout est supprimé et pas de boucle infinie avec des miettes

    */

        } if (std::cin.eof()) {
            //l'utilisateur fait tout le temps du n'importe quoi, on va couper le flux ici
            throw std::runtime_error("le flux est fermé! ");


        }
    }
//on va essayer de stocker le type d'opération, weshhh!!!! c'est juste du code qui se repète!!!!

        std::cout << "1- Addditionner (+)\n2- Soustraction(-)\n4-Multiplication(*)\n4-Division(/)\n";
        while (!(std::cin >> value) || value < 1 || value > 4) {
            if (std::cin.fail()) {
                std::cout  << "Vous devez choisir un chiffre entre 1 et 3\n";
                std::cin.clear();
                std::cin.ignore(std::streamsize(std::numeric_limits<std::streamsize>::max));
            }else if (std::cin.eof()) {

                throw std::runtime_error("le flux est fermé");
            }else {
                std::cout << "Un chiffre entre 1 et 4 ni plus moins\n ";
            }
        }


    //on va passer à la deuxième valeur à stocker, nb2, j'ai juste fait un copier coller ici!!

    std::cout<<"Bon maintenant tapez le deuxième chiffre/nombre\n";

    while (!(std::cin>>calc.nb2)) {
        //ici, c'est pour empêcher l'utilisateur de taper de lettre, on a besoin que des chiffres
        if (std::cin.fail()) {
            std::cout<<"Bon vous devez comprendre que c'est une calculatrice et on veux que des chiffres, pas de lettre\n";
            std::cin.clear();//supprime tout simplement le drapeau rouge qui alerte dans le cas où on entre autre que des chiffres
            std::cin.ignore(std::streamsize(std::numeric_limits<std::streamsize>::max)); /*
            l'idéal ici serait de vérifier la capacité en mémoire de l'ordinateur pour suppirmer tous les caractères
            si par exemple, la mémoire de l'ordi fait 1 Milliard, au le d'utiliser le std::cin.ignore('\n', 255) qui
            laissera surement des caractères après 255, le mieux c'est de supprimer tous les caractères de 0 à la
            mémoire max de l'ordi, au moins tout est supprimé et pas de boucle infinie avec des miettes

    */

        } if (std::cin.eof()) {
            //l'utilisateur fait tout le temps du n'importe quoi, on va couper le flux ici si tape n'importe quoi
            //dans le terminal
            throw std::runtime_error("le flux est fermé! ");


        }
    }

    //Trop de if statement, c'est pas toujours bon, mais bon !!!!


    if (value == 1) {
        std::cout << value <<"+ " << value2 << '=' << calc.add() << std::endl;
    }if (value == 2) {
        std::cout << value << "* " << value2 << '=' << calc.multiply() << std::endl;
    }if (value == 3) {
        std::cout <<  value << "/ " << value2 << '=' <<  calc.divide() << std::endl;
    }if (value == 4) {
        std::cout <<  value << "- " << value2 << '=' <<  calc.substract() << std::endl;
    }

    return 0;
}