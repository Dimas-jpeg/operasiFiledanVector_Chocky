#include <iostream>
#include <fstream>
#include <string>
#include <sstream>
#include <vector>
#include <iomanip> //untuk setw

using namespace std;

struct Siswa {
	int nomor;
	string nama;
	int nilai;
};

int main() {
	vector<Siswa> daftarSiswa;

	//1. membuka file
	ifstream fileku("bacaAku.txt");

	//2. cek apakah file bisa dibuka
	if (!fileku.is_open()) {
		cout << "file gagal dibuka";
		return 1;
	}

	//3. membaca file per baris
	string baris;
	while (getline(fileku, baris)) {
		//melewati baris kosong
		if (baris.empty()) continue;

		Siswa s;
		stringstream ss(baris);

		string token;
		// baca nomor
		getline(ss, token, ';');
		s.nomor = stoi(token);

		// baca nama
		getline(ss, s.nama, ';');

		// baca nilai
		getline(ss, token, ';');
		s.nilai = stoi(token);

		
		//4.simpan ke vector
		daftarSiswa.push_back(s);
	}

	fileku.close();

	//5. tampilkan data
	cout << "\nData Siswa:\n";
	for (const auto& student : daftarSiswa) {
		cout << left
			<< setw(6) << student.nomor
			<< setw(15) << student.nama
			<< setw(8) << student.nilai << "\n";
	}

return 0;
}