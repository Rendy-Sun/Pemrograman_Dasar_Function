#include <iostream>
#include <string>
using namespace std;
static double luas;

double LuasSegitiga(double alas, double tinggi) {
    return alas / 2 * tinggi;
    //cout << "Luas Segitiga = " << luas << endl;
}
void LuasPersegi(double sisi) {
    luas = sisi * sisi;
    cout << "Luas Persegi = " << luas << endl;
}
void LuasPersegiPanjang(double panjang, double lebar) {
    luas = panjang * lebar;
    cout << "Luas Persegi Panjang " << luas << endl;
}
void LuasTrapesium(double a, double b, double tinggi) {
    luas = (a + b) / 2 * tinggi;
    cout <<"Luas Trapesium " << luas << endl;
}
void LuasJajargenjang(double alas, double tinggi)
{
    luas = alas * tinggi;
    cout << "Luas Jajar Genjang = " << luas << endl;
}
void LuasLayangLayang(double diagonal1, double diagonal2)
{
    luas = diagonal1 / 2 * diagonal2;
    cout << "Luas Layang - Layang = " << luas << endl;
}
void LuasLingkaran(double pi, double jari) {
    luas = pi * (jari * jari);
    cout << "Luas Lingkaran = " << luas << endl;
}
int main()
{
    int pilihan;
    double alas, tinggi, sisi, panjang, lebar, a, b, diagonal1, diagonal2, jari;
    const double pi = 3.14;
    do {
        string line_title = "=============== MENU ================";
        cout << line_title << endl;

        cout << "1. Luas Segitiga" << endl;
        cout << "2. Luas Persegi" << endl;
        cout << "3. Luas Persegi Panjang" << endl;
        cout << "4. Luas Trapesium" << endl;
        cout << "5. Luas Jajar Genjang" << endl;
        cout << "6. Luas Layang-Layang" << endl;
        cout << "7. Luas Lingkaran" << endl;
        string line_break = "=====================================";
        cout << line_break << endl;

        cout << "Masukan Pilihan : " << endl;
        cin >> pilihan;
        string command = "Luas ";
        if (pilihan == 1) {
            cout << "Masuk Perhitungan Luas Segitiga" << endl;
            cout << "===============================" << endl;
            cout << "Masukkan Nilai Alas = " << endl;
            cin >> alas;
            cout << "Masukkan Nilai Tinggi = " << endl;
            cin >> tinggi;
            luas = LuasSegitiga(alas, tinggi);
            cout << luas << endl;
        }
        else if (pilihan == 2)
        {
            cout << "Masuk Perhitungan Luas Persegi" << endl;
            cout << "===============================" << endl;
            cout << "Masukkan Nilai Sisi = " << endl;
            cin >> sisi;
            LuasPersegi(sisi);
        }
        else if (pilihan == 3)
        {
            cout << "Masuk Perhitungan Luas Persegi Panjang" << endl;
            cout << "===============================" << endl;
            cout << "Masukkan Nilai Panjang = " << endl;
            cin >> panjang;
            cout << "Masukkan Nilai Lebar = " << endl;
            cin >> lebar;
            LuasPersegiPanjang(panjang, lebar);
        }
        else if (pilihan == 4)
        {
            cout << "Masuk Perhitungan Luas Trapesium" << endl;
            cout << "===============================" << endl;
            cout << "Masukkan Nilai a = " << endl;
            cin >> a;
            cout << "Masukkan Nilai b = " << endl;
            cin >> b;
            cout << "Masukkan Nilai Tinggi = " << endl;
            cin >> tinggi;
            LuasTrapesium(a,b,tinggi);
        }
        else if (pilihan == 5)
        {
            cout << "Masuk Perhitungan Luas Jajar Genjang" << endl;
            cout << "===============================" << endl;
            cout << "Masukkan Nilai Alas = " << endl;
            cin >> alas;
            cout << "Masukkan Nilai Tinggi = " << endl;
            cin >> tinggi;
            LuasJajargenjang(alas, tinggi);
        }
        else if (pilihan == 6)
        {
            cout << "Masuk Perhitungan Luas Layang - Layang" << endl;
            cout << "===============================" << endl;
            cout << "Masukkan Nilai D1 = " << endl;
            cin >> diagonal1;
            cout << "Masukkan Nilai D2 = " << endl;
            cin >> diagonal2;
            LuasLayangLayang(diagonal1, diagonal2);
        }
        else if (pilihan == 7)
        {
            cout << "Masuk Perhitungan Luas Lingkaran" << endl;
            cout << "===============================" << endl;
            cout << "Masukkan Nilai r = " << endl;
            cin >> jari;
            LuasLingkaran(pi,jari);

        }
        else if (pilihan > 7)
        {
            cout << "Pilihan Tidak Tersedia" << endl;
        }
    } while (pilihan < 8 || pilihan == 0);
}
