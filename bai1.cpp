#include <iostream>
#include <string>
using namespace std;

struct VeMayBay{
	int maVe;
	string khoihanh;
	string den;
	float giaVe;
};

void Nhap(VeMayBay a[], int n){
	for(int i = 0; i < n; i++){
		cout << "\nNhap thong tin ve thu " << i + 1 << ":\n";
		
		cout << "Ma ve: ";
		cin >> a[i].maVe;
		
		cin.ignore();
		
		cout << "Khoi hanh: ";
		getline(cin, a[i].khoihanh);
		
		cout << "Noi den: ";
		getline(cin, a[i].den);
		
		cout << "Gia ve: ";
		cin >> a[i].giaVe;
	}
}

void Xuat(VeMayBay a[], int n){
	cout << "\n===== DANH SACH VE MAY BAY =====\n";
	
	for(int i = 0; i < n; i++){
		cout << "\nMa ve: " << a[i].maVe;
		cout << "\nKhoi hanh: " << a[i].khoihanh;
		cout << "\nNoi den: " << a[i].den;
		cout << "\nGia ve: " << a[i].giaVe << endl;
	}
}

void QuickSort(VeMayBay a[], int left, int right){
	int i = left;
	int j = right;
	float pivot = a[(left + right) / 2].giaVe;
	
	while(i <= j){
		while(a[i].giaVe < pivot){
			i++;
		}
		
		while(a[j].giaVe > pivot){
			j--;
		}
		
		if(i <= j){
			swap(a[i], a[j]);
			i++;
			j--;
		}
	}
	
	if(left < j){
		QuickSort(a, left, j);
	}
	
	if(i < right){
		QuickSort(a, i, right);
	}
}

void TimKiemNhiPhan(VeMayBay a[], int n, float X){
	int left = 0;
	int right = n- 1;
	bool found = false;
	
	while(left <= right){
		int mid = (left + right) / 2;
		
		if(a[mid].giaVe == X){
			cout << "Tim thay ve may bay:\n";
			
			int i = mid;
			
			while(i >= 0 && a[i].giaVe == X){
				i--;
			}
			
			i++;
			
			while(i < n && a[i].giaVe == X){
				cout << "\nMa ve: " << a[i].maVe;
				cout << "\nKhoi hanh: " << a[i].khoihanh;
				cout << "\nNoi den: " << a[i].den;
				cout << "\nGia ve: " << a[i].giaVe << endl;
				i++;
			}
			
			found = true;
			break;
		}
		else if(a[mid].giaVe < X){
			left = mid + 1;
		}
		else{
			right = mid - 1;
		}
	}
	if(!found){
		cout << "\nKhong tim thay ve co gia " << X;
	}
}

int main(){
	int n;
	cout << "Nhap so luong ve may bay: ";
	cin >> n;
	
	VeMayBay a[100];
	
	Nhap(a, n);
	
	cout << "\nDanh sach ve vua nhap:";
	Xuat(a, n);
	
	QuickSort(a, 0, n - 1);
	
	cout << "\nDanh sach ve sau khi sap xep theo gia:";
	Xuat(a, n);
	
	float X;
	cout << "\nNhap gia ve can timm: ";
	cin >> X;
	
	TimKiemNhiPhan(a, n, X);
	
	return 0;
}
