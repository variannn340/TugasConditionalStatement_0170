#include <iostream>
using namespace std;

// Fungsi menghitung BMI
float HitungBMI(float berat, float tinggi){
    return berat / (tinggi * tinggi);
}

// Fungsi kondisi berat badan
string KondisiBMI(float bmi){
    if (bmi < 18.5)
        return "Berat Badan Kurang";
    else if (bmi < 25)
        return "Berat Badan Normal";
    else if (bmi < 30)
        return "Berat Badan Kelebihan";
    else
        return "Obesitas";
}

int main(){
    float berat, tinggi, bmi;
     string nama;

    cout << "=========================" << endl;
    cout << "Selamat Datang Mahasiswa Kelas E 2026!" << endl;
    cout << "=========================" << endl;

    cout << "Masukkan nama = ";     
    cin >> nama;

    cout << "Masukkan berat badan (kg) = ";
    cin >> berat;
    cout << "Masukkan tinggi badan (m) = ";
    cin >> tinggi;

    bmi = HitungBMI(berat, tinggi);

    cout << "=========================" << endl;
    cout << "Nama         : " << nama << endl; 
    cout << "Berat Badan  : " << berat << " kg" << endl;
    cout << "Tinggi Badan : " << tinggi << " m" << endl;
    cout << "BMI          : " << bmi << endl;
    cout << "Kondisi      : " << KondisiBMI(bmi) << endl;
    cout << "=========================" << endl;
}