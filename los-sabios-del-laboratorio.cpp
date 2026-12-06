#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Computadora {
private:
    string codigo;
    string marca;
    int memoriaRAM;
    bool disponible;
    bool danada;

public:
    
    Computadora(string c, string m, int r)
        : codigo(c), marca(m), memoriaRAM(1),
        disponible(true), danada(false) {
        setMemoriaRAM(r);  
    }

    
    string getCodigo() const { return codigo; }
    string getMarca() const { return marca; }
    int getMemoriaRAM() const { return memoriaRAM; }
    bool isDisponible() const { return disponible; }
    bool isDanada() const { return danada; }

    
    void setCodigo(string c) { codigo = c; }
    void setMarca(string m) { marca = m; }
    bool setMemoriaRAM(int r) {
        if (r <= 0) return false;
        memoriaRAM = r;
        return true;
    }
    void setDisponible(bool d) { disponible = d; }
    void setDanada(bool d) { danada = d; }

    
    bool asignar() {
        if (!disponible || danada) return false;
        disponible = false;
        return true;
    }

    bool liberar() {
        if (disponible) return false;  
        disponible = true;
        return true;
    }

    bool reportarDano() {
        if (danada) return false;
        danada = true;
        return true;
    }

    bool reparar() {
        if (!danada) return false;
        danada = false;
        return true;
    }

    void mostrarInformacion() const {
        cout << "Codigo: " << codigo
            << " | Marca: " << marca
            << " | RAM: " << memoriaRAM << " GB"
            << " | Disponible: " << (disponible ? "Si" : "No")
            << " | Danado: " << (danada ? "Si" : "No")
            << endl;
    }
};


int leerEntero(const string& mensaje) {
    int valor;
    cout << mensaje;
    while (!(cin >> valor)) {
        cin.clear();               
        cin.ignore(10000, '\n');   
        cout << "Entrada invalida. Escriba un numero: ";
    }
    cin.ignore(10000, '\n');       
    return valor;
}

int main() {
    vector<Computadora> lista;

    
    int cantidad;
    do {
        cantidad = leerEntero("Cuantos equipos va a registrar (minimo 3): ");
        if (cantidad < 3)
            cout << "Debe registrar al menos 3 equipos." << endl;
    } while (cantidad < 3);

    for (int i = 1; i <= cantidad; i++) {
        string codigo, marca;
        int ram;
        cout << "\nEquipo " << i << endl;
        cout << "Codigo: ";
        cin >> codigo;
        cout << "Marca: ";
        cin >> marca;
        do {
            ram = leerEntero("Memoria RAM en GB (mayor que 0): ");
            if (ram <= 0)
                cout << "La RAM debe ser mayor que cero." << endl;
        } while (ram <= 0);

        lista.push_back(Computadora(codigo, marca, ram));
    }

    int elegido = -1;
    int op;

    do {
        cout << "\n===== MENU =====\n"
            << "1. Elegir equipo\n"
            << "2. Operar equipo\n"
            << "3. Mostrar todos los equipos\n"
            << "4. Salir\n";
        op = leerEntero("Opcion: ");

        if (op == 1) {
            for (int i = 0; i < (int)lista.size(); i++) {
                cout << i + 1 << ". ";
                lista[i].mostrarInformacion();
            }
            int n = leerEntero("Numero de equipo: ");
            if (n >= 1 && n <= (int)lista.size()) {
                elegido = n - 1;
                cout << "Equipo " << lista[elegido].getCodigo()
                    << " elegido." << endl;
            }
            else {
                cout << "Equipo no valido." << endl;
            }

        }
        else if (op == 2) {
            if (elegido == -1) {
                cout << "Primero debe elegir un equipo." << endl;
            }
            else {
                cout << "\n1. Asignar\n2. Liberar\n"
                    << "3. Reportar dano\n4. Reparar\n"
                    << "5. Ver informacion\n";
                int a = leerEntero("Operacion: ");
                Computadora& pc = lista[elegido];

                if (a == 1) {
                    if (pc.asignar())
                        cout << "Equipo asignado." << endl;
                    else if (pc.isDanada())
                        cout << "No se puede asignar: el equipo esta danado."
                        << endl;
                    else
                        cout << "No se puede asignar: el equipo esta ocupado."
                        << endl;
                }
                else if (a == 2) {
                    if (pc.liberar())
                        cout << "Equipo liberado." << endl;
                    else
                        cout << "No se puede liberar: el equipo no esta ocupado."
                        << endl;
                }
                else if (a == 3) {
                    if (pc.reportarDano())
                        cout << "Dano reportado." << endl;
                    else
                        cout << "El equipo ya estaba reportado como danado."
                        << endl;
                }
                else if (a == 4) {
                    if (pc.reparar())
                        cout << "Equipo reparado." << endl;
                    else
                        cout << "No se puede reparar: el equipo no esta danado."
                        << endl;
                }
                else if (a == 5) {
                    pc.mostrarInformacion();
                }
                else {
                    cout << "Operacion invalida." << endl;
                }
            }

        }
        else if (op == 3) {
            for (const Computadora& c : lista)
                c.mostrarInformacion();

        }
        else if (op != 4) {
            cout << "Opcion invalida." << endl;
        }
    } while (op != 4);

    cout << "Programa finalizado." << endl;
    return 0;
}