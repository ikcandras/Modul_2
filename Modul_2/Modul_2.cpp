// Modul_2.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
using namespace std;

void PlayerLives() {
	int lives;

	cout << "Input 'Lives' value: ";
	cin >> lives;
	if (lives >= 0 && lives <= 99) {
		cout << "Lives: " << lives << endl;
	}
	else {
		cout << "Input tidak valid. Nilai lives harus antara 0 sampai 99." << endl;
	}
};

void PlayerName() {
	string name;

	cout << "Masukkan nama: ";
	cin >> name;
	if (name.length() <= 30) {
		cout << "Hello, " << name << endl;
	}
	else {
		cout << "Nama terlalu panjang." << endl;
	}
};

void PlayerLevel() {
	int level;

	cout << "Masukkan level pemain: ";
	cin >> level;

	if (level <= 1 && level >= 100) {
		cout << "Level pemain adalah: " << level;
	}
	else {
		cout << "Level pemain melampaui kapasitas!\n";
	}
};

void LoginStatus() {
	int input;

	cout << "Masukkan status login: ";
	cin >> input;
	// Konversi input integer ke boolean
	bool login = (input == 1);
	// Tampilkan output dengan mengkonversi boolean kembali ke integer (0 atau 1)
	cout << "Login status: " << login << endl;
};

void PlayerHP() {
	float hp;

	cout << "Masukkan HP player: ";
	cin >> hp;

	if (hp >= 1 && hp <= 100000) {
		cout << "HP player tersebut adalah: " << hp << endl;
	}
	else {
		cout << "HP melampaui kapasitas!" << endl;
	}
};

void WelcomeScreen() {
	string nama;
	float level;

	cout << "Masukkan nama player: ";
	cin >> nama;
	cout << "Masukkan level player: ";
	cin >> level;

	if (nama.length() <= 30 && level >= 1 && level <= 100) {
		cout << "Nama player: " << nama << endl;
		cout << "Level player: " << level << endl;
	}
	else {
		cout << "Karakter tidak valid!";
	}
};

void ProfileGame() {
	string nama;

	cout << "Masukkan nama player: ";
	cin >> nama;

	cout << "Nama player adalah: " << nama <<endl;
};
void Position2D() {
	float x, y;

	cout << "Masukkan koordinat X: ";
	cin >> x;
	cout << "Masukkan koordinat y: ";
	cin >> y;

	cout << "Koordinat sekarang adalah: (" << x << "," << y << ")" <<endl;

};

void SingleCharTag() {
	char tag;

	cout << "Masukkan tag player: ";
	cin >> tag;
	cout << "Tag: " << tag << endl;
};

void CurrencyNoCalculate() {
	int price;

	cout << "Masukkan harga suatu item: ";
	cin >> price;
	if (price >= 0 && price <= 1e9) {
		cout << "Harga item adalah: " << price <<endl;
	}
	else {
		cout << "Price dari item melebihi kapasitas!" <<endl;
	}
};
void MonsterSheet() {
	string monster_name;
	char type;
	int hp;
	cout << "Masukkan nama monster: ";
	cin >> monster_name;
	cout << "Masukkan HP dari monster: ";
	cin >> hp;
	cout << "Masukkan tipe dari monster: ";
	cin >> type;

	if (monster_name.length() <= 30 && hp >= 1 && hp <= 1e6 && monster_name.length() >= 1) {
		cout << "Nama monster: " << monster_name << endl;
		cout << "HP monster: " << hp << endl;
		cout << "Tipe monster: " << type << endl;
	}
	else {
		cout << "Karakter monster anda tidak valid!";
	}
};
void InventorySlot() {
	string name;
	int jumlah;
	bool rare;

	cout << "Masukkan nama item: ";
	cin >> name;
	cout << "Masukkan jumlah item: ";
	cin >> jumlah;
	cout << "Masukkan kategori rare: ";
	cin >> rare;

	if (jumlah >= 1 && jumlah <= 1e6 && rare == 1 || rare == 0) {
		cout << "Nama item: " << name << endl;
		cout << "Jumlah item: " << jumlah << endl;
		cout << "Kategori rare: " << rare << endl;
	} if (rare != 1 && rare != 0) {
		cout << "Item anda tidak valid!";
	}
};
void PlayerCard() {
	string name;
	int level;
	bool login;
	cout << "Masukkan nama pemain: ";
	cin >> name;
	cout << "Masukkan level pemain: ";
	cin >> level;
	cout << "Masukkan status login: ";
	cin >> login;

	if (name.length() >= 50 || level >= 100 || level <= 1) {
		cout << "Karakter anda tidak valid!";
	}
	else {
		cout << "Nama pemain: " << name << endl;
		cout << "Level pemain: " << level << endl;
		cout << "Status login: " << login << endl;
	}
};
void WorldSeed() {
	long long seed;
	cout << "Masukkan seed world: ";
	cin >> seed;

	if (seed >= 9e18 || seed <= -9e18) {
		cout << "Seed melampaui kapasitas!";
	}
	else {
		cout << "Seed: " << seed << endl;
	}
};
void TimePlayed() {
	float hours;

	cout << "Masukkan total jam bermain: ";
	cin >> hours;

	if (hours <= 0 || hours >= 1e7) {
		cout << "Jam bermain melampaui kapasitas!";
	}
	else {
		cout << "Total jam bermain: " << hours << " h" <<endl;
	}

};
void SaveSlot() {
	int level;
	int slot;
	string name;
	float hours;

	cout << "Masukkan slot save: ";
	cin >> slot;
	cout << "Masukkan nama player: ";
	cin >> name;
	cout << "Masukkan level player: ";
	cin >> level;
	cout << "Masukkan total jam bermain: ";
	cin >> hours;

	if (slot < 1 || slot > 10 || level < 1 || level > 200) {
		cout << endl;
		cout << "Slot save tidak valid!";
	}
	else {
		cout << endl;
		cout << "Slot save: " << slot << endl;
		cout << "Nama player: " << name << endl;
		cout << "Level player: " << level << endl;
		cout << "Total jam bermain: " << hours << " h" << endl;
	}
};
void ArenaTicket() {
	string ID;
	char kategori;
	bool valid;

	cout << "Masukkan ID tiket: ";
	cin >> ID;
	cout << "Masukkan kategori: ";
	cin >> kategori;
	cout << "Masukkan validasi (0/1): ";
	cin >> valid;

	if (ID.length() >= 20) {
		cout << endl;
		cout << "Tiket anda tidak valid!";
	}
	else {
		cout << endl;
		cout << "ID tiket: " << ID << endl;
		cout << "Kategori: " << kategori << endl;
		cout << "Status validasi tiket: " << valid << endl;
	}
};
void NPCprofile() {
	string full_name;
	string role;
	bool friendly;

	cout << "Input nama NPC: ";
	cin >> full_name;
	cout << "Input role dari NPC: ";
	cin >> role;
	cout << "Input status friendly NPC: ";
	cin >> friendly;

	if (full_name.length() >= 50 || role.length() >= 20) {
		cout << endl;
		cout << "Karakter NPC anda tidak valid!";
	}
	else {
		cout << endl;
		cout << "Nama NPC: " << full_name << endl;
		cout << "Role NPC: " << role << endl;
		cout << "Status friendly NPC: " << friendly << endl;
	}
};
void ShopListing() {
	string item_name;
	int harga;
	int stok;
	bool lock;

	cout << "Masukkan nama item: ";
	cin >> item_name;
	cout << "Masukkan harga item: ";
	cin >> harga;
	cout << "Masukkan stok item: ";
	cin >> stok;
	cout << "Masukkan status lock item: ";
	cin >> lock;

	if (harga <= 0 || stok >= 1e9) {
		cout << endl;
		cout << "Item anda tidak valid!";
	}
	else {
		cout << endl;
		cout << "Nama item: " << item_name << endl;
		cout << "Harga item: " << harga << endl;
		cout << "Stok item: " << stok << endl;
		cout << "Status lock: " << lock << endl;
	}
};
void MatchSummary() {
	string map_name;
	string mode;
	int players;
	float durasi;

	cout << "Masukkan nama map: ";
	cin >> map_name;
	cout << "Masukkan mode game: ";
	cin >> mode;
	cout << "Masukkan jumlah player: ";
	cin >> players;
	cout << " Masukkan durasi permainan: ";
	cin >> durasi;

	if (map_name.length() >= 50 || players >= 100 || players <= 1) {
		cout << endl;
		cout << "Status match anda tidak valid!";
	}
	else {
		cout << endl;
		cout << "Nama map: " << map_name << endl;
		cout << "Mode game: " << mode << endl;
		cout << "Jumlah player: " << players << endl;
		cout << "Durasi permainan: " << durasi << endl;
	}
};


int main()
{
    int pilihan;
	do
	{
		cout << "----- // Level 1 — Basic I/O // -----\n";
		cout << "1. Player Lives\n";
		cout << "2. Player Name\n";
		cout << "3. Player Level\n";
		cout << "4. Login Status\n";
		cout << "5. Player HP (Float)\n";
		cout << "----- // Level 2 — I/O Campuran & String Dasar // -----\n";
		cout << "6. Welcome Screen\n";
		cout << "7. Profile (Nama dengan Spasi)\n";
		cout << "8. Position 2D\n";
		cout << "9. Single Char Tag\n";
		cout << "10. Currency (No Calc)\n";
		cout << "----- // Level 2 — I/O Campuran & String Dasar // -----\n";
		cout << "10. Currency (No Calc)\n";
		cout << "11. Monster Sheet\n";
		cout << "12. Inventory Slot\n";
		cout << "13. Player Card\n";
		cout << "14. World Seed\n";
		cout << "15. Time Played\n";
		cout << "16. Save Slot\n";
		cout << "17. Arena Ticket\n";
		cout << "18. NPC Profile\n";
		cout << "19. Shop Listing\n";
		cout << "20. Match Summary\n";
		cout << "0. Keluar \n";
		
		cout << "Pilihan: ";
		cin >> pilihan;

		switch (pilihan) {
		case 1:
			PlayerLives();
			break;
		case 2:
			PlayerName();
			break;
		case 3:
			PlayerLevel();
			break;
		case 4:
			LoginStatus();
			break;
		case 5:
			PlayerHP();
			break;
		case 6:
			WelcomeScreen();
			break;
		case 7:
			ProfileGame();
			break;
		case 8:
			Position2D();
			break;
		case 9:
			SingleCharTag();
			break;
		case 10:
			CurrencyNoCalculate();
			break;
		case 11:
			MonsterSheet();
			break;
		case 12:
			InventorySlot();
			break;
		case 13:
			PlayerCard();
			break;
		case 14:
			WorldSeed();
			break;
		case 15:
			TimePlayed();
			break;
		case 16:
			SaveSlot();
			break;
		case 17:
			ArenaTicket();
			break;
		case 18:
			NPCprofile();
			break;
		case 19:
			ShopListing();
			break;
		case 20:
			MatchSummary();
			break;
		default:
			cout << "tidak valid bro\n";
		}

	} while (pilihan !=0);

	return 0;
}
