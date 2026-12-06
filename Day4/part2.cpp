#include <iostream>
#include <vector>
using namespace std;
vector<char> posibilidades = {'r','o','y','g','b','v'};

bool son_iguales(char c1, char c2){
    return c1 == '?' or c2 == '?' or c1 == c2;
}

bool es_solucion(string correcto, string prueba){
    for(int i = 0; i < correcto.size(); ++i){
        if(i != 0){
            if(!son_iguales(correcto[i],prueba[i%prueba.size()])) return false;
        }
        else{
            if(!son_iguales(correcto[0],prueba[0]))return false;
        }
    }
    return true;
}

bool solucion_posible(string correcto, string prueba){
    for(int i = 0; i < prueba.size();++i){
        if(!son_iguales(correcto[i],prueba[i]))return false;
    }
    return true;
}

void resuelve(string s, int &minimo, string solucion_parcial){
    if(solucion_parcial.size() > s.size())return;
    if(solucion_parcial.size() != 0 and es_solucion(s,solucion_parcial)){
        if(solucion_parcial.size() < minimo)minimo = solucion_parcial.size();
        return;
    }
    for(int i = 0; i < posibilidades.size(); ++i){
        solucion_parcial.push_back(posibilidades[i]);
        if(solucion_posible(s,solucion_parcial)){
            resuelve(s,minimo,solucion_parcial);
        }
        solucion_parcial.pop_back();
    }
}

int main(){
    string s;
    int total = 0;
    string linea = "";
    while(cin >> s){
        linea += s;
    }
    int min = 0;
    string palabra ="";
    palabra.push_back(linea[0]);
    int offset = 0;
    for(int i = 1; i < linea.size(); ++i){
        char c = linea[i];
        ++offset;
        if(c != '?'){
            if(!son_iguales(palabra[offset % palabra.size()],c)){
                string interrogantes(offset-1,'?');
                palabra += interrogantes;
                palabra.push_back(c);
                offset = 0;
            }
        }
    }
    min = palabra.size();
    if(offset != 0 and offset % palabra.size() != 0) min += offset;
    cout << min << endl;
}