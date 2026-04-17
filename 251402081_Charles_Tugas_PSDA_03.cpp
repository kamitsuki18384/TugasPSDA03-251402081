#include <iostream>
using namespace std;

#define RESET "\033[0m"
#define RED "\033[31m"
#define GREEN "\033[32m"
#define YELLOW "\033[33m"
#define BLUE "\033[34m"
#define CYAN "\033[36m"

struct Mahasiswa {
    int id;
    string nama;
    string nim;
};

const int MAX = 44;

int partition(Mahasiswa arr[], int low, int high, bool asc) {
    string pivot = arr[high].nim;
    int i = low - 1;

    for (int j = low; j < high; j++) {
        if (asc ? (arr[j].nim < pivot) : (arr[j].nim > pivot)) {
            i++;
            swap(arr[i], arr[j]);
        }
    }
    swap(arr[i + 1], arr[high]);
    return i + 1;
}

void quickSort(Mahasiswa arr[], int low, int high, bool asc) {
    if (low < high) {
        int pi = partition(arr, low, high, asc);
        quickSort(arr, low, pi - 1, asc);
        quickSort(arr, pi + 1, high, asc);
    }
}

void tampilkan(Mahasiswa arr[], int n) {
    cout << YELLOW << "\n===== Data Mahasiswa =====\n\n" << RESET;

    for (int i = 0; i < n; i++) {
        cout << CYAN << "ID   : " << RESET << GREEN << arr[i].id << endl;
        cout << CYAN << "Nama : " << RESET << arr[i].nama << endl;
        cout << CYAN << "NIM  : " << RESET << arr[i].nim << endl;
        cout << "--------------------------\n";
    }
}

int main() {

    Mahasiswa data[MAX] = {
        {1, "Yessica Jaklin", "251402001"},
        {2, "Yabesh Day Siahaan", "251402004"},
        {3, "Aldiva Roetya Padang", "251402007"},
        {4, "Aliyah Briek Salem Ghuzie", "251402010"},
        {5, "Muhammad Kevin Ramadhan", "251402013"},
        {6, "Yazri Khoiri Matondang", "251402016"},
        {7, "Muhammad Vasha Nadar", "251402019"},
        {8, "Chyntia Rachel Anandita Hutabarat", "251402022"},
        {9, "Dradara Vonna", "251402026"},
        {10, "Rodotua Naomi Mutiara Simamora", "251402030"},
        {11, "Felix Desselo Tambunan", "251402033"},
        {12, "ALBARIQI DEANDA TARIGAN", "251402037"},
        {13, "DIAN INDRIANI", "251402040"},
        {14, "GABRIEL SAURMAN PARHUSIP", "251402043"},
        {15, "RAY NATHAN GEERENO SARAGIH", "251402046"},
        {16, "JIHAN HUMAIRA PANJAITAN", "251402049"},
        {17, "WILLIAM FRANSISCO SIHOTANG", "251402052"},
        {18, "YOSUA VALENTINO GULO", "251402055"},
        {19, "AZRIYAD RAMADHANSYAH LUBIS", "251402062"},
        {20, "BAYU PRANOTO", "251402066"},
        {21, "FAREL YAMOTARO HIA", "251402069"},
        {22, "VEDDER TIMOTHY SIMBOLON", "251402072"},
        {23, "RYAN FREDRYCK GINTING", "251402075"},
        {24, "RAYMOND GANDA PARSAORAN SIMARMATA", "251402078"},
        {25, "CHARLES", "251402081"},
        {26, "JONA VEBRIAN GULTOM", "251402084"},
        {27, "INDAH AYU GEMILANG", "251402087"},
        {28, "CINTA PARDAME SIHALOHO", "251402090"},
        {29, "HADZIQ NAUFAL SINAGA", "251402095"},
        {30, "JELI ALVONZO LAIA", "251402101"},
        {31, "AULIA SYAHFIRA", "251402104"},
        {32, "MUHAMMAD RAJADINATA NASUTION", "251402107"},
        {33, "MUHAMMAD IZYAN ROSHAN", "251402110"},
        {34, "ALVIN BENYAMIN SIGALINGGING", "251402113"},
        {35, "CHRIS MARTIN", "251402116"},
        {36, "PATRICIA PUTRI JOSEPHINE SITUMEANG", "251402119"},
        {37, "AINUHA SURAIYA", "251402122"},
        {38, "VASCHA U. LUMBANTORUAN", "251402125"},
        {39, "NAUFAL MUHAMMAD DZAKI", "251402128"},
        {40, "KEIZYA AZALEA AZKA", "251402131"},
        {41, "NABIL AKBAR SOUFYAN", "251402134"},
        {42, "QUINSHA ILMI AZZAHRA", "251402137"},
        {43, "RYAN DANI STEPANUS GIRSANG", "251402140"},
        {44, "NAUFAL AWAN HARAHAP", "251402145"}
    };

    int pilihan, urut;

do {
    cout << CYAN << "\n================ MENU PROGRAM =================\n" << RESET;
    
    cout << YELLOW << "1. Tampilkan Semua Data\n";
    cout << "2. Urutkan Berdasarkan NIM\n";
    cout << "3. Exit\n" << RESET;
    
    cout << CYAN << "==============================================\n" << RESET;
    
    cout << GREEN << "Pilih menu: " << RESET;
    cin >> pilihan;

    switch (pilihan) {
        case 1:
            cout << BLUE << "\nMenampilkan data...\n" << RESET;
            tampilkan(data, MAX);
            break;

        case 2:
            cout << YELLOW << "\n1. Ascending\n2. Descending\n" << RESET;
            cout << GREEN << "Pilih: " << RESET;
            cin >> urut;

        if (urut == 1) {
            quickSort(data, 0, MAX - 1, true);
            cout << GREEN << "\nData berhasil diurutkan ASCENDING!\n" << RESET;
        } 
        else if (urut == 2) {
            quickSort(data, 0, MAX - 1, false);
            cout << GREEN << "\nData berhasil diurutkan DESCENDING!\n" << RESET;
        } 
        else {
            cout << RED << "\nInput tidak valid! Harus 1 atau 2.\n" << RESET;
            continue;
        }

            tampilkan(data, MAX);
            break;

        case 3:
            cout << CYAN << "\nTerima kasih!\n" << RESET;
            break;

        default:
            cout << RED << "\nPilihan tidak valid!\n" << RESET;
    }

} while (pilihan != 3);

    return 0;
}
