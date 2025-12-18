#include "SinhVien.h"
#include <string> // Dùng Getline
int main() {
	SinhVien sv("000000001", "Pham Ngoc Hoang Huy", 18, 3.5);
	int LuaChon;
	do {
		cout << " | Chon tu 0 den 2 |" << "\n";
		cout << " 1 - Hien thi thong tin ! " << "\n";
		cout << " 2 - Sua thong tin ! " << "\n";
		cout << " 0 - Thoat ! " << "\n";
		cout << "Nhap lua chon : ";
		cin >> LuaChon;
		if (LuaChon == 0) {
			cout << "DA DONG ";
		}
		if (LuaChon == 1) {
			sv.XuatThongTin();
		}
		else if (LuaChon == 2) {
			cin.ignore(); // Xóa dấu cách
			string MSSVMoi;
			string TenMoi;
			int TuoiMoi;
			float GPAMoi;

			cout << "Nhap Ma So Sinh Vien moi : "; getline(cin, MSSVMoi);
			cout << "Nhap ho va ten moi : "; getline(cin, TenMoi);
			cout << "Nhap tuoi moi : "; cin >> TuoiMoi;
			cout << "Nhap GPA moi : "; cin >> GPAMoi;
			
			//ST GT Cập nhật thông tin mới
			sv.SetMSSV(MSSVMoi);
			sv.SetName(TenMoi);
			sv.SetAge(TuoiMoi);
			sv.SetGPA(GPAMoi);
			cout << " DA CAP NHAT THONG TIN !" << "\n";

		} else if (LuaChon != 0) {
			cout << " Lua chon khong hop le ! Vui long chon lai " << "\n";
		}
	} while (LuaChon != 0);
		return 0;
	}