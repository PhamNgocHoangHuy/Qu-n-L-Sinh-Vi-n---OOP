#include "SinhVien.h"
SinhVien::SinhVien(){
	MSSV = " ";
	name = " ";
	age = 0;
	GPA = 0;
}

SinhVien::SinhVien(string ms, string n, int t, float d){
	MSSV = ms;
	name = n;
	age = t;
	GPA = d;
}
void SinhVien::SetMSSV(string mssv){
	MSSV = mssv;
}

string SinhVien::GetMSVV(){
	return MSSV;
}

void SinhVien::SetName(string n){
	name = n;
}

string SinhVien::GetName(){
	return name;
}

void SinhVien::SetAge(int t){
	age = t;
}

int SinhVien::GetAge(){
	return age;
}

void SinhVien::SetGPA(float g){
	GPA = g;
}

float SinhVien::GetGPA(){
	return GPA;
}


void SinhVien::XuatThongTin(){
	cout << "MSSV : " << MSSV << "\n";
	cout << "Ho va ten : " << name << " | Tuoi : " << age << " | GPA : " << GPA << "\n";
}

SinhVien::~SinhVien(){
	cout << "DA huy doi tuong : " << MSSV << " - " << name << " !!! " << "\n";
}


