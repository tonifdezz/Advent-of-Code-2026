#include <iostream>
#include <map>
#include <string>
#include <sstream>
using namespace std;

map<string,pair<double, double>> exactas;
map<string, pair<string,string>> between;
map<string, pair<string,pair<double,double>>> far;

pair<double,double> coordenadas(string punto){
    auto it_exacto = exactas.find(punto);
    if(it_exacto != exactas.end())return it_exacto -> second;

    auto it_between = between.find(punto);
    if(it_between != between.end()){
        pair<double,double> A = coordenadas(it_between -> second.first);
        pair<double,double> B = coordenadas(it_between -> second.second);
        exactas[it_between -> second.first] = A;
        exactas[it_between -> second.second] = B;
        exactas[punto] = {(A.first + B.first) / 2, (A.second + B.second) / 2};
        return {(A.first + B.first) / 2, (A.second + B.second) / 2};
    }

    auto it_far = far.find(punto);
    if(it_far != far.end()){
        pair<double,double> A = coordenadas(it_far -> second.first);
        exactas[punto] = {(A.first + it_far -> second.second.first), (A.second + it_far -> second.second.second)};
        return {(A.first + it_far -> second.second.first), (A.second + it_far -> second.second.second)};
    }
    return {0,0};
}

pair<double, double> parsearCoords(const string& texto) {
    size_t coma = texto.find(',');
    double x = stod(texto.substr(0, coma));
    double y = stod(texto.substr(coma + 1));
    return {x, y};
}

int main(){

    string linea;
    while (getline(cin, linea)) {
        if (linea.empty()) continue;

        stringstream ss(linea);
        string nombre, palabra_is, tercer_token;
        ss >> nombre >> palabra_is >> tercer_token;

        if (tercer_token == "at") {
            string coords_str;
            ss >> coords_str;
            exactas[nombre] = parsearCoords(coords_str);
        } 
        else if (tercer_token == "between") {
            string n1, palabra_and, n2;
            ss >> n1 >> palabra_and >> n2;
            between[nombre] = {n1, n2};
        } 
        else {
            string palabra_from, origen;
            ss >> palabra_from >> origen;
            far[nombre] = {origen, parsearCoords(tercer_token)};
        }
    }

    pair<double,double> coordenadas_shovel = coordenadas("SHOVEL");
    cout << coordenadas_shovel.first << "," << coordenadas_shovel.second << endl; 
}