#include <chrono>
#include <iostream>
#include <string>
#include <thread>

void magnaconstantina() {
  for (int i = 0; i < 933; i++) {
    std::cout << "\n";
  }
}
struct contact {

  std::string nominem;
  int num;
  int edad;
  contact(const int a, const int b, const std::string c)
      : num(a), edad(b), nominem(c) {}
  void listnum() {
    std::cout << "Nombre: " << nominem << " | Tel: " << num
              << " | Edad: " << edad << '\n';
  }
};
class agen {
  contact *trusta[10];

public:
  int numcont;
  int edad;
  std::string nominem;
  int num;
  agen() : numcont(0) {
    for (int i = 0; i < 10; i++) {
      trusta[i] = nullptr;
    }
  }
  ~agen() {
    for (int i = 0; i < numcont; i++) {
      delete trusta[i];
    }
  }
  bool sumcont(std::string &nominem, int &num, int &edad, int &numcont) {
    if (numcont >= 10) {
      std::cout << "no se puede agregar nada che \n";
      return false;
    }
    trusta[numcont] = new contact(num, edad, nominem);
    numcont++;
    std::cout << nominem << "\n contacto agregado\n";
    return true;
  }
  void showup() {
    if (numcont == 0) {

      std::cout << "\n no hay nada aqui\n";
    }

    std::cout << "contactos guardados: (" << numcont << ")\n";
    for (int i = 0; i < numcont; i++) {
      std::cout << i << ".\n";
      trusta[i]->listnum();
      if (trusta[i] == nullptr) {
        i++;
      }
    }
  }
  void zoekpernaam(const std::string &nomen) const {
    for (int i = 0; i < numcont; i++) {
      // trusta[i]->nominem;
      bool trakshis{};
      if (nomen == trusta[i]->nominem) {
        std::cout << "nombre encontrado, te referias a " << trusta[i]->nominem
                  << "?\n";
        bool trakshis = true;

      } else if (numcont == i && trakshis != true) {
        std::cout << "no hay no existe \n";
        bool trakshis = false;
      }
    }
  }
  void elimineur(const std::string &nomen) {
    for (int i = 0; i <= numcont; i++) {
      if (trusta[i]->nominem == nomen) {
        std::cout << "contacto de nombre: " << nomen << "eliminado\n";
        delete trusta[i];
        trusta[i] = nullptr;
        numcont--;
      } else if (i >= 11) {
        std::cout << "contacto no encontrado ponte serio pls\n";
      }
    }
  }

  void addpersoon(std::string &nominem, int &num, int &edad) {
    std::cout << "\nhola buenas porfavor ingrese los datos de una persona\n";
    std::cout << "Ingrese nombre porfavor: ";
    std::cin >> nominem;
    std::cout << "Ingrese el numero porfavor: ";
    std::cin >> num;
    std::cout << "Ingrese la edad  porfavor: ";
    std::cin >> edad;
  }
};

int main() {
  agen agnis;
  int u = 77;
  while (u != 0) {

    std::cout << "hola buenas aqui estamos en su pseudoagenda que desea hacer "
                 "aquí?\n";
    std::cout << "0.Salir\n1.AgregarContacto\n2.Quitarcontacto\n3.Buscar "
                 "contacto via nombre\n4.listar contactos\n";
    std::cin >> u;
    if (u == 1) {

      agnis.addpersoon(agnis.nominem, agnis.num, agnis.edad);

      agnis.sumcont(agnis.nominem, agnis.num, agnis.edad, agnis.numcont);
      magnaconstantina();
      continue;

    }

    else if (u == 2) {
      int kai = 5;
      std::string nemin{};
      std::cout
          << "porfavor ingrese el nombre del contacto que desee eliminar\n";
      std::cin >> nemin;
      agnis.elimineur(nemin);
      std::this_thread::sleep_for(std::chrono::seconds(kai));

      magnaconstantina();
      continue;
    } else if (u == 3) {
      std::string kamin{};
      int koi = 5;
      std::cout << "porfavor ingrese el nombre del contacto que desee buscar\n";
      std::cin >> kamin;
      agnis.zoekpernaam(kamin);
      std::this_thread::sleep_for(std::chrono::seconds(koi));
      magnaconstantina();

      continue;
    } else if (u == 4) {
      int kem = 5;
      agnis.showup();
      std::this_thread::sleep_for(std::chrono::seconds(kem));
      magnaconstantina();
      continue;

    } else if (u == 0) {

    } else {
      std::cout << "ingrese un numero valido\n";
    }
  }

  return 0;
}
