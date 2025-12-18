#pragma once
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;
class SinhVien{
private:
	string MSSV;
	string name;
	int age;
	float GPA;
public:
	SinhVien();
	SinhVien(string ms, string n, int t, float d);
	void XuatThongTin();
	~SinhVien();

void SetMSSV(string mssv);
string GetMSVV();

void SetName(string n);
string GetName();

void SetAge(int t);
int GetAge();

void SetGPA(float g);
float GetGPA();
};

