
#include <iostream>
using namespace std;


float luastrapesium(float a, float b, float t) {
    return 0.5 * (a + b) * t;
}


float luassegitiga(float a, float t) {
    return 0.5 * a * t;
}


float luaspersegi(float s) {
    return s * s;
}


float luaspersegipanjang(float p, float l) {
    return p * l;
}


float luasjajargenjang(float a, float t) {
    return a * t;
}


float luaslayanglayang(float d1, float d2) {
    return 0.5 * d1 * d2;
}


float luaslingkaran(float r, float phi = 3.14) {
    return phi * r * r;
}

int main() {
    int pilihan;
    float a, b, t, s, p, l, c;
    float phi;

    do {
        cout << "\nMENU HITUNG LUAS" << endl;
        cout << "---------------------" << endl;
        cout << "1. Trapesium" << endl;
        cout << "2. Segitiga" << endl;
        cout << "3. Persegi" << endl;
        cout << "4. Persegi Panjang" << endl;
        cout << "5. Jajar Genjang" << endl;
        cout << "6. Layang-Layang" << endl;
        cout << "7. Lingkaran" << endl;
        cout << "8. Keluar" << endl;
        cout << "---------------------" << endl;

        cout << "Masukkan pilihan anda: ";
        cin >> pilihan;

   switch (pilihan) {
    case 1:
            cout << "Masukkan nilai a: ";
            cin >> a;
            cout << "Masukkan nilai b: ";
            cin >> b;
            cout << "Masukkan nilai t: ";
            cin >> t;

            c = luastrapesium(a, b, t);
            cout << "Luas trapesium = " << c << endl;
            break;

    case 2:
            cout << "Masukkan nilai alas: ";
            cin >> a;
            cout << "Masukkan nilai tinggi: ";
            cin >> t;

            c = luassegitiga(a, t);
            cout << "Luas segitiga = " << c << endl;
            break;

    case 3:
            cout << "Masukkan nilai sisi: ";
            cin >> s;

            c = luaspersegi(s);
            cout << "Luas persegi = " << c << endl;
            break;

    case 4:
            cout << "Masukkan nilai panjang: ";
            cin >> p;
            cout << "Masukkan nilai lebar: ";
            cin >> l;

            c = luaspersegipanjang(p, l);
            cout << "Luas persegi panjang = " << c << endl;
            break;

    case 5:
            cout << "Masukkan nilai alas: ";
            cin >> a;
            cout << "Masukkan nilai tinggi: ";
            cin >> t;

            c = luasjajargenjang(a, t);
            cout << "Luas jajar genjang = " << c << endl;
            break;

    case 6:
            cout << "Masukkan diagonal 1: ";
            cin >> a;
            cout << "Masukkan diagonal 2: ";
            cin >> b;

            c = luaslayanglayang(a, b);
            cout << "Luas layang-layang = " << c << endl;
            break;

    case 7:
            cout << "Masukkan nilai jari-jari: ";
            cin >> a;
            cout << "Masukkan nilai phi (3.14): ";
            cin >> phi;

            c = luaslingkaran(a, phi);
            cout << "Luas lingkaran = " << c << endl;
            break;

            case 8:
            cout << "Terima kasih, program selesai." << endl;
            break;

            
        }

    } while (pilihan != 8);

    return 0;
}
