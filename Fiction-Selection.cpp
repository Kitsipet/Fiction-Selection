#include <iostream>
#include <fstream>
#include <string>
#include <windows.h>
#include <ctime>
using namespace std;

void gotoxy();
void design();
void start();
void exit();
void owner();
void buyer();

int main() {
	design();
	start();
	return 0;
}

void gotoxy(int x, int y) {
	COORD coord;
	coord.X = x;
	coord.Y = y;
	SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
}

void exit() {
	gotoxy(0,5);
	cout << "\t\t\t\t\t\t\t    = = = = = = = = = = = = = = = = = = = = = = = = = =\n";
	cout << "\t\t\t\t\t\t\t    > > >  T H A N K   Y O U   F O R   U S I N G  < < <\n";
	cout << "\t\t\t\t\t\t\t    = = = = = = = = = = = = = = = = = = = = = = = = = =\n\n\n";

	cout << "\t\t\t\t\t\t\t  ______   _____    _____   _______   _____   ____    _   _                \n"
	     "\t\t\t\t\t\t\t |  ____| |_   _|  / ____| |__   __| |_   _| / __ \\  | \\ | |               \n"
	     "\t\t\t\t\t\t\t | |__      | |   | |         | |      | |  | |  | | |  \\| |               \n"
	     "\t\t\t\t\t\t\t |  __|     | |   | |         | |      | |  | |  | | | . ` |               \n"
	     "\t\t\t\t\t\t\t | |       _| |_  | |____     | |     _| |_ | |__| | | |\\  |               \n"
	     "\t\t\t\t\t\t\t |_|      |_____|  \\_____|    |_|    |_____| \\____/  |_| \\_|\n\n\n";

	cout << "\t\t\t\t\t\t    | |===============================================================| |\n"
	     "\t\t\t\t\t\t    | |===============================================================| |\n"
	     "\t\t\t\t\t\t    | |   _____ ______ __     ____________________ _____ ____  _   _  | |\n"
	     "\t\t\t\t\t\t    | |  / ____|  ____| |    |  ____/ ____|__   __|_   _/ __ \\| \\ | | | |\n"
	     "\t\t\t\t\t\t    | | | (___ | |__  | |    | |__ | |       | |    | || |  | |  \\| | | |\n"
	     "\t\t\t\t\t\t    | |  \\___ \\|  __| | |    |  __|| |       | |    | || |  | | . ` | | |\n"
	     "\t\t\t\t\t\t    | |  ____) | |____| |____| |___| |____   | |   _| || |__| | |\\  | | |\n"
	     "\t\t\t\t\t\t    | | |_____/|______|______|______\\_____|  |_|  |_____\\____/|_| \\_| | |\n"
	     "\t\t\t\t\t\t    | |                                                               | |\n"
	     "\t\t\t\t\t\t    | |===============================================================| |\n"
	     "\t\t\t\t\t\t    | |===============================================================| |\n\n\n";

	cout << "\t\t\t\t\t\t\t\t    ====================================\n";
	cout << "\t\t\t\t\t\t\t\t     C r e a t e d  by: \n";
	cout << "\t\t\t\t\t\t\t\t    ====================================\n";
	cout << "\t\t\t\t\t\t\t\t      K I T C H I E  C.  P E T A L I O\n";
	cout << "\t\t\t\t\t\t\t\t    ------------------------------------\n";
	cout << "\t\t\t\t\t\t\t\t               B S I T - 1 D \n";
	cout << "\t\t\t\t\t\t\t\t    ====================================\n\n\n\n\n";
}

int count() {
	string library;
	int items = 0;
	ifstream File("Library.txt");
	while (getline(File, library)) {
		items++;
	}
	File.close();
	return items;
}

void buy() {
	cout << "\t\t\t\t\t\t\t       = = = = = = = = = = = = = = = = = = = = = = = =  \n"
	     "\t\t\t\t\t\t\t         - - > > > B U Y I N G  B O O K ( S ) . . .\n"
	     "\t\t\t\t\t\t\t       = = = = = = = = = = = = = = = = = = = = = = = = \n\n";
	string Library;
	cout << "\t\t\t\t\t\t       ---------------------------------------------------------------\n";
	cout << "\t\t\t\t\t\t        > >> >> >> >>   A V A I L A B L E   B O O K S   << << << << <\n";
	cout << "\t\t\t\t\t\t       ---------------------------------------------------------------\n\n";
	ifstream File("Library.txt");
	while (getline(File, Library)) {
		cout << "\t\t\t\t\t\t       " << Library << endl;
	}
	cout << "\n\t\t\t\t\t\t       ---------------------------------------------------------------\n";

	string purchasedBooks = "";
	int totalPrice = 0;

	while (true) {
		string idToBuy, title, author, temp;
		int price;

		cout << "\n\t\t\t\t\t\t       Enter Book ID to buy: ";
		cin >> idToBuy;

		ifstream File("Library.txt");

		bool found = false;
		while (getline(File, Library)) {
			size_t foundPos = Library.find("[ " + idToBuy + " ]");
			if (foundPos!= string::npos) {
				size_t startPos = Library.find("] ") + 2;
				size_t endPos = Library.find(" - ", startPos);
				title = Library.substr(startPos, endPos - startPos);

				startPos = endPos + 3;
				endPos = Library.find(" - Php", startPos);
				author = Library.substr(startPos, endPos - startPos);

				startPos = endPos + 6;
				temp = Library.substr(startPos);
				price = stoi(temp);

				cout << "\n\t\t\t\t\t\t       Title:" << title << endl;
				cout << "\t\t\t\t\t\t       Author: " << author << endl;
				cout << "\t\t\t\t\t\t       Price: Php " << price << endl;
				found = true;
				break;
			}
		}

		if (!found) {
			cout << "\n\t\t\t\t\t\t       ===============================================================\n";
			cout << "\t\t\t\t\t\t          ! ! ! ! ! > > Book with ID " << idToBuy << " Not Found < < ! ! ! ! !" << endl;
			cout << "\t\t\t\t\t\t       ===============================================================\n";
		} else {
			string choice;
			cout << "\n\t\t\t\t\t\t       Are you sure you want to buy this book? (YES/NO): ";
			cin >> choice;

			if (choice == "YES" || choice == "yes" || choice == "Yes") {
				totalPrice += price;
				if (purchasedBooks.empty()) {
					purchasedBooks = "\n\t\t\t\t\t\t\t       Php " + to_string(price) + " -" + title;
				} else {
					purchasedBooks += "\n\t\t\t\t\t\t\t       Php " + to_string(price) + " -" + title;
				}
			} else {
				cout << "\n\t\t\t\t\t\t\t\t\t     Book not purchased." << endl;
			}
		}

		string buyAnother;
		cout << "\n\t\t\t\t\t\t       Buy another book? (YES/NO): ";
		cin >> buyAnother;
		if (buyAnother == "YES" || buyAnother == "yes" || buyAnother == "Yes") {
			continue;
		} else if (buyAnother == "NO" || buyAnother == "no" || buyAnother == "No") {
			break;
		}
	}

	time_t now = time(0);
	char* dt = ctime(&now);

	int pay;
	cout << "\n\t\t\t\t\t\t       Total Amount to Pay: Php " << totalPrice;
	cout << "\n\t\t\t\t\t\t       Enter your Payment: Php ";
	cin >> pay;
	if (pay >= totalPrice) {
		system ("cls");
		int change = pay - totalPrice;
		cout << "\t\t\t\t\t\t\t       = = = = = = = = = = = = = = = = = = = = = = = =  \n";
		cout << "\t\t\t\t\t\t\t\t> > > F I C T I O N   S E L E C T I O N < < <\n";
		cout << "\t\t\t\t\t\t\t       = = = = = = = = = = = = = = = = = = = = = = = =  \n\n";
		cout << "\t\t\t\t\t\t\t       ===============================================  \n";
		cout << "\t\t\t\t\t\t\t\t    C u s t o m e r ' s   R e c e i p t :" <<endl;
		cout << "\t\t\t\t\t\t\t       ===============================================  \n";
		cout << "\t\t\t\t\t\t\t       Books Purchased: " << purchasedBooks << endl;
		cout << "\t\t\t\t\t\t\t       -----------------------------------------------  \n";
		cout << "\t\t\t\t\t\t\t       Total Amount to Pay: Php " << totalPrice << endl;
		cout << "\t\t\t\t\t\t\t       -----------------------------------------------  \n";
		cout << "\t\t\t\t\t\t\t       Payment: Php " << pay << endl;
		cout << "\t\t\t\t\t\t\t       -----------------------------------------------  \n";
		cout << "\t\t\t\t\t\t\t       Change: Php " << change << endl;
		cout << "\t\t\t\t\t\t\t       -----------------------------------------------  \n";
		cout << "\t\t\t\t\t\t\t       Time: " << dt;
		cout << "\t\t\t\t\t\t\t       ===============================================  \n";
		cout << "\n\t\t\t\t\t\t\t               ===============================";
		cout << "\n\t\t\t\t\t\t\t               > > Thank You for Buying!!! < <";
		cout << "\n\t\t\t\t\t\t\t               ===============================";
		sleep (7);
		cout << "\n\n\t\t\t\t\t\t\t\t\t   Exiting the Program";
		sleep (1);
		cout << " .";
		sleep (1);
		cout << " .";
		sleep (1);
		cout << " .";
		sleep (1);
		system ("cls");
		exit();


	} else {
		cout << "\n\t\t\t\t\t\t\t\t     ==================================";
		cout << "\n\t\t\t\t\t\t\t\t       ! ! ! Transaction Failed ! ! !";
		cout << "\n\t\t\t\t\t\t\t\t     ==================================";
		cout << "\n\n\t\t\t\t\t\t\t\t  Automatically going back to Buyer's Menu";
		sleep(1);
		cout << "\n\n\t\t\t\t\t\t\t\t\t\t  *";
		sleep(1);
		cout << " *";
		sleep(1);
		cout << " *";
		sleep(1);
		buyer();
	}
}

void lib() { //library
	string Library;
	cout << "\t\t\t\t\t\t       ---------------------------------------------------------------\n";
	cout << "\t\t\t\t\t\t       > >> >> >> >>   L I B R A R Y   C O N T E N T S   << << << << <\n";
	cout << "\t\t\t\t\t\t       ---------------------------------------------------------------\n\n";
	ifstream File("Library.txt");
	while (getline(File, Library)) {
		cout << "\t\t\t\t\t\t       " << Library << endl;
	}
	cout << "\n\t\t\t\t\t\t       ---------------------------------------------------------------\n";
	cout << "\t\t\t\t\t\t\t         > > > >  E N D  O F  L I B R A R Y  < < < <  \n";
	cout << "\t\t\t\t\t\t       ---------------------------------------------------------------\n";
	File.close();

	cout << "\n\t\t\t\t\t\t\t\t\t\t[1] Back\n";
	cout << "\t\t\t\t\t\t\t\t\t\t[2] Exit\n\n";

	int code;
	bool finish = false;
	do {
		cout << "\t\t\t\t\t\t\t\t\t       Enter code: ";
		cin >> code;

		switch (code) {
			case 1:
				finish = true;
				system ("cls");
				owner();
				break;
			case 2:
				finish = true;
				system ("cls");
				exit();
				break;
			default:
				cout << "\n\t\t\t\t\t\t\t\t\tYou entered an invalid code.\n"
				     << "\t\t\t\t\t\t\t\t\t      Please try again.\n\n";
				break;
		}
	} while (!finish);
}

void del() { //delete
	cout << "\t\t\t\t\t\t\t       = = = = = = = = = = = = = = = = = = = = = = = =  \n"
	     "\t\t\t\t\t\t\t       - - > > > D E L E T I N G  B O O K ( S ) . . .\n"
	     "\t\t\t\t\t\t\t       = = = = = = = = = = = = = = = = = = = = = = = = \n\n";
	string Library;
	cout << "\t\t\t\t\t\t       ---------------------------------------------------------------\n";
	cout << "\t\t\t\t\t\t       > >> >> >> >>   L I B R A R Y   C O N T E N T S   << << << << <\n";
	cout << "\t\t\t\t\t\t       ---------------------------------------------------------------\n\n";
	ifstream File("Library.txt");
	while (getline(File, Library)) {
		cout << "\t\t\t\t\t\t       " << Library << endl;
	}
	cout << "\n\t\t\t\t\t\t       ---------------------------------------------------------------\n";
	File.close();

	string idToDelete;
	bool deleteAgain = true;
	while (deleteAgain) {
		cout << "\n\t\t\t\t\t\t       Enter ID to Delete: ";
		cin >> idToDelete;

		ifstream File("Library.txt");
		ofstream temp("temp.txt");

		string Library;
		bool found = false;
		while (getline(File, Library)) {
			size_t foundPos = Library.find("[ " + idToDelete + " ]");
			if (foundPos == string::npos) {
				temp << Library << endl;
			} else {
				found = true;
			}
		}

		File.close();
		temp.close();

		remove("Library.txt");
		rename("temp.txt", "Library.txt");

		if (found) {
			cout << "\n\t\t\t\t\t\t       ===============================================================\n";
			cout << "\t\t\t\t\t\t          > >> >>> Book with ID " << idToDelete << " deleted successfully! < < <" << endl;
			cout << "\t\t\t\t\t\t       ===============================================================\n";
		} else {
			cout << "\n\t\t\t\t\t\t       ===============================================================\n";
			cout << "\t\t\t\t\t\t          ! ! ! ! ! > > Book with ID " << idToDelete << " Not Found < < ! ! ! ! !" << endl;
			cout << "\t\t\t\t\t\t       ===============================================================\n";

		}

		string choice;
		cout << "\n\t\t\t\t\t\t       Delete Again? (YES/NO): ";
		cin >> choice;
		if (choice == "YES" || choice == "yes" || choice == "Yes") {
			deleteAgain = true;
		} else if (choice == "NO" || choice == "no" || choice == "No") {
			deleteAgain = false;
			cout << "\n\t\t\t\t\t\t\t\t  Automatically going back to Owner's Menu";
			sleep(1);
			cout << "\n\n\t\t\t\t\t\t\t\t\t\t  *";
			sleep(1);
			cout << " *";
			sleep(1);
			cout << " *";
			sleep(1);
			owner();
		}
	}
}

void OwnerSearch() {
	string idToSearch, title, author, price;
	bool searchAgain = true;

	while (searchAgain) {
		cout << "\t\t\t\t\t\t\t       = = = = = = = = = = = = = = = = = = = = = = = =  \n"
		     "\t\t\t\t\t\t\t          - - > > > S E A R C H  B O O K ( S ) . . .\n"
		     "\t\t\t\t\t\t\t       = = = = = = = = = = = = = = = = = = = = = = = = \n\n";
		cout << "\n\t\t\t\t\t\t\t       Enter Book ID to search: ";
		cin >> idToSearch;

		ifstream File("Library.txt");

		string Library;
		bool found = false;
		while (getline(File, Library)) {
			size_t foundPos = Library.find("[ " + idToSearch + " ]");
			if (foundPos!= string::npos) {
				size_t startPos = Library.find("] ") + 2;
				size_t endPos = Library.find(" - ", startPos);
				title = Library.substr(startPos, endPos - startPos);

				startPos = endPos + 3;
				endPos = Library.find(" - Php", startPos);
				author = Library.substr(startPos, endPos - startPos);

				startPos = endPos + 6;
				price = Library.substr(startPos);

				cout << "\n\t\t\t\t\t\t\t       Book Found. Details: \n";
				cout << "\n\t\t\t\t\t\t\t       Title: " << title << endl;
				cout << "\t\t\t\t\t\t\t       Author: " << author << endl;
				cout << "\t\t\t\t\t\t\t       Price: Php " << price << endl;
				found = true;
				break;
			}
		}

		if (!found) {
			cout << "\n\t\t\t\t\t\t       ===============================================================\n";
			cout << "\t\t\t\t\t\t          ! ! ! ! ! > > Book with ID " << idToSearch << " Not Found < < ! ! ! ! !" << endl;
			cout << "\t\t\t\t\t\t       ===============================================================\n";
		}

		File.close();
		string choice;
		cout << "\n\t\t\t\t\t\t\t       Search Again? (YES/NO): ";
		cin >> choice;
		if (choice == "YES" || choice == "yes" || choice == "Yes") {
			searchAgain = true;
			system ("cls");
		} else if (choice == "NO" || choice == "no" || choice == "No") {
			searchAgain = false;
			cout << "\n\t\t\t\t\t\t\t\t  Automatically going back to Owner's Menu";
			sleep(1);
			cout << "\n\n\t\t\t\t\t\t\t\t\t\t  *";
			sleep(1);
			cout << " *";
			sleep(1);
			cout << " *";
			sleep(1);
			owner();
		}
	}
}

void BuyerSearch() {
	string idToSearch, title, author, price;
	bool searchAgain = true;

	while (searchAgain) {
		cout << "\t\t\t\t\t\t\t       = = = = = = = = = = = = = = = = = = = = = = = =  \n"
		     "\t\t\t\t\t\t\t          - - > > > S E A R C H  B O O K ( S ) . . .\n"
		     "\t\t\t\t\t\t\t       = = = = = = = = = = = = = = = = = = = = = = = = \n\n";
		cout << "\n\t\t\t\t\t\t\t       Enter Book ID to search: ";
		cin >> idToSearch;

		ifstream File("Library.txt");

		string Library;
		bool found = false;
		while (getline(File, Library)) {
			size_t foundPos = Library.find("[ " + idToSearch + " ]");
			if (foundPos!= string::npos) {
				size_t startPos = Library.find("] ") + 2;
				size_t endPos = Library.find(" - ", startPos);
				title = Library.substr(startPos, endPos - startPos);

				startPos = endPos + 3;
				endPos = Library.find(" - Php", startPos);
				author = Library.substr(startPos, endPos - startPos);

				startPos = endPos + 6;
				price = Library.substr(startPos);

				cout << "\n\t\t\t\t\t\t\t       Book Found. Details: \n";
				cout << "\n\t\t\t\t\t\t\t       Title: " << title << endl;
				cout << "\t\t\t\t\t\t\t       Author: " << author << endl;
				cout << "\t\t\t\t\t\t\t       Price: Php " << price << endl;
				found = true;
				break;
			}
		}

		if (!found) {
			cout << "\n\t\t\t\t\t\t       ===============================================================\n";
			cout << "\t\t\t\t\t\t          ! ! ! ! ! > > Book with ID " << idToSearch << " Not Found < < ! ! ! ! !" << endl;
			cout << "\t\t\t\t\t\t       ===============================================================\n";
		}

		File.close();
		string choice;
		cout << "\n\t\t\t\t\t\t\t       Search Again? (YES/NO): ";
		cin >> choice;
		if (choice == "YES" || choice == "yes" || choice == "Yes") {
			searchAgain = true;
			system ("cls");
		} else if (choice == "NO" || choice == "no" || choice == "No") {
			searchAgain = false;
			cout << "\n\t\t\t\t\t\t\t\t  Automatically going back to Buyer's Menu";
			sleep(1);
			cout << "\n\n\t\t\t\t\t\t\t\t\t\t  *";
			sleep(1);
			cout << " *";
			sleep(1);
			cout << " *";
			sleep(1);
			buyer();
		}
	}
}

void edit() {
	cout << "\t\t\t\t\t\t\t       = = = = = = = = = = = = = = = = = = = = = = = =  \n"
	     "\t\t\t\t\t\t\t        - - > > > E D I T I N G  B O O K ( S ) . . .\n"
	     "\t\t\t\t\t\t\t       = = = = = = = = = = = = = = = = = = = = = = = = \n";
	string Library;
	cout << "\t\t\t\t\t\t       ---------------------------------------------------------------\n";
	cout << "\t\t\t\t\t\t       > >> >> >> >>   L I B R A R Y   C O N T E N T S   << << << << <\n";
	cout << "\t\t\t\t\t\t       ---------------------------------------------------------------\n\n";
	ifstream File("Library.txt");
	while (getline(File, Library)) {
		cout << "\t\t\t\t\t\t        " << Library << endl;
	}
	cout << "\t\t\t\t\t\t       ---------------------------------------------------------------\n";
	cout << "\t\t\t\t\t\t\t         > > > >  E N D  O F  L I B R A R Y  < < < <  \n";
	cout << "\t\t\t\t\t\t       ---------------------------------------------------------------\n";
	File.close();

	bool editAgain = true;
	while (editAgain) {
		string idToEdit, newId, title, author, price;
		ifstream File("Library.txt");
		ofstream temp("temp.txt");

		cout << "\n\t\t\t\t\t\t       Enter Book ID to edit: ";
		cin >> idToEdit;

		string Library;
		bool found = false;
		while (getline(File, Library)) {
			size_t foundPos = Library.find("[ " + idToEdit + " ]");
			if (foundPos!= string::npos) {
				found = true;
				cout << "\n\t\t\t\t\t\t       Enter new ID: ";
				cin >> newId;
				cout << "\t\t\t\t\t\t       Enter new title: ";
				cin.ignore();
				getline(cin, title);
				cout << "\t\t\t\t\t\t       Enter new author: ";
				getline(cin, author);
				cout << "\t\t\t\t\t\t       Enter new price: ";
				cin >> price;

				temp << "[ " << newId << " ]  " << title << " - " << author << " - Php " << price << endl;
				cout << "\n\t\t\t\t\t\t       ===============================================================\n";
				cout << "\t\t\t\t\t\t          > >> >>> Book with ID " << idToEdit << " edited successfully! <<< << <" << endl;
				cout << "\t\t\t\t\t\t       ===============================================================\n";
			} else {
				temp << Library << endl;
			}
		}

		File.close();
		temp.close();

		remove("Library.txt");
		rename("temp.txt", "Library.txt");

		if (!found) {
			cout << "\n\t\t\t\t\t\t       ===============================================================\n";
			cout << "\t\t\t\t\t\t          ! ! ! ! ! > > Book with ID " << idToEdit << " Not Found < < ! ! ! ! !" << endl;
			cout << "\t\t\t\t\t\t       ===============================================================\n";
		}

		string choice;
		cout << "\n\t\t\t\t\t\t       Edit Again? (YES/NO): ";
		cin >> choice;
		if (choice == "YES" || choice == "yes" || choice == "Yes") {
			editAgain = true;
		} else if (choice == "NO" || choice == "no" || choice == "No") {
			editAgain = false;
			cout << "\n\t\t\t\t\t\t\t\t  Automatically going back to Owner's Menu";
			sleep(1);
			cout << "\n\n\t\t\t\t\t\t\t\t\t\t    *";
			sleep(1);
			cout << " *";
			sleep(1);
			cout << " *";
			sleep(1);
			owner();
		}
	}
}

void add() {
	bool addAgain = true;
	while (addAgain) {
		int items = count();
		if (items == 10) {
			gotoxy(0,5);
			cout << "\t\t\t\t\t\t\t\t= = = = = = = = = = = = = = = = = = = = = =\n";
			cout << "\t\t\t\t\t\t\t\t! ! ! Maximum number of books reached ! ! !\n";
			cout << "\t\t\t\t\t\t\t\t= = = = = = = = = = = = = = = = = = = = = = \n\n";
			cout << "\t\t\t\t\t\t\t   -----------------------------------------------------\n";
			cout << "\t\t\t\t\t\t\t     Delete from your library to be able to add again.\n";
			cout << "\t\t\t\t\t\t\t   -----------------------------------------------------\n\n";
			cout << "\t\t\t\t\t\t\t\t  Automatically going back to Owner's Menu\n\n";
			sleep(2);
			cout << "\t\t\t\t\t\t\t\t\t\t   * ";
			sleep(1);
			cout << "* ";
			sleep(1);
			cout << "*\n";
			sleep(1);
			owner();
			return;
		}


		int id;
		string title, author;
		int price;

		bool idTaken = true;
		while (idTaken) {
			cout << "\t\t\t\t\t\t\t       = = = = = = = = = = = = = = = = = = = = = = =   \n"
			     "\t\t\t\t\t\t\t        - - > > > A D D I N G  B O O K ( S ) . . .\n"
			     "\t\t\t\t\t\t\t       = = = = = = = = = = = = = = = = = = = = = = =  \n\n";
			gotoxy(63,4);
			cout << "Enter book ID: ";
			cin >> id;

			ifstream File("Library.txt");
			string Library;
			bool found = false;
			while (getline(File, Library)) {
				if (Library.find("[ " + to_string(id) + " ]") != string::npos) {
					found = true;
					cout << "\n\t\t\t\t\t\t\t  ! ! ! Book ID already taken. Enter a different ID ! ! !\n\n";
					sleep(2);
					system("cls");
					break;
				}
			}
			File.close();

			if (!found) {
				idTaken = false;
			}
		}

		cout << "\n\t\t\t\t\t\t\t       Enter book title: ";
		cin.ignore();
		getline(cin, title);
		cout << "\t\t\t\t\t\t\t       Enter book author: ";
		getline(cin, author);
		cout << "\t\t\t\t\t\t\t       Enter book price: ";
		cin >> price;

		ofstream addFile("Library.txt", ios::app);
		addFile << "[ " << id << " ]  " << title << " - " << author << " - Php " << price << "\n";
		addFile.close();

		cout << "\n\t\t\t\t\t\t\t      > > > Book added to library successfully! < < < \n";

		string choice;
		cout << "\n\t\t\t\t\t\t\t       Add Again? (YES/NO): ";
		cin >> choice;
		if (choice == "YES" || choice == "yes" || choice == "Yes") {
			addAgain = true;
			system("cls");
		} else if (choice == "NO" || choice == "no" || choice == "No") {
			addAgain = false;
			cout << "\n\t\t\t\t\t\t\t\t  Automatically going back to Owner's Menu";
			sleep(1);
			cout << "\n\n\t\t\t\t\t\t\t\t\t\t  *";
			sleep(1);
			cout << " *";
			sleep(1);
			cout << " *";
			sleep(1);
			owner();
		}
	}
}

void buyer() {
	system ("cls");
	gotoxy(0,10);
	cout << "\t\t\t\t\t\t     +-+ +-+ +-+ +-+ +-+ +-+ +-+   +-+ +-+ +-+ +-+ +-+ +-+ +-+ +-+ +-+\n";
	cout << "\t\t\t\t\t\t     |F| |I| |C| |T| |I| |O| |N|   |S| |E| |L| |E| |C| |T| |I| |O| |N|\n";
	cout << "\t\t\t\t\t\t     +-+ +-+ +-+ +-+ +-+ +-+ +-+   +-+ +-+ +-+ +-+ +-+ +-+ +-+ +-+ +-+\n\n\n";

	cout << "\t\t\t\t\t\t\t\t    ================================== \n";
	cout << "\t\t\t\t\t\t\t\t         C U S T O M E R  M E N U \n";
	cout << "\t\t\t\t\t\t\t\t    ================================== \n\n";
	cout << "\t\t\t\t\t\t\t\t\t    [1] Buy Books\n";
	cout << "\t\t\t\t\t\t\t\t\t    [2] Search Books\n";
	cout << "\t\t\t\t\t\t\t\t\t    [3] Back\n";
	cout << "\t\t\t\t\t\t\t\t\t    [4] Exit\n\n";
	cout << "\t\t\t\t\t\t\t\t    ================================== \n\n";

	int code;
	bool finish = false;
	do {
		gotoxy(68,26);
		cout << "Enter Code: ";
		cin >> code;

		switch (code) {
			case 1:
				finish = true;
				system ("cls");
				buy();
				break;
			case 2:
				finish = true;
				system ("cls");
				BuyerSearch();
				break;
			case 3:
				finish = true;
				system ("cls");
				start();
				break;
			case 4:
				finish = true;
				system ("cls");
				exit();
				break;
			default:
				cout << "\n\t\t\t\t\t\t\t\t\tYou entered an invalid code.\n"
				     << "\t\t\t\t\t\t\t\t\t      Please try again.\n\n";
				break;
		}
	} while (!finish);
}

void owner() {
	system ("cls");
	gotoxy(0,10);
	cout << "\t\t\t\t\t\t     +-+ +-+ +-+ +-+ +-+ +-+ +-+   +-+ +-+ +-+ +-+ +-+ +-+ +-+ +-+ +-+\n";
	cout << "\t\t\t\t\t\t     |F| |I| |C| |T| |I| |O| |N|   |S| |E| |L| |E| |C| |T| |I| |O| |N|\n";
	cout << "\t\t\t\t\t\t     +-+ +-+ +-+ +-+ +-+ +-+ +-+   +-+ +-+ +-+ +-+ +-+ +-+ +-+ +-+ +-+\n\n\n";

	cout << "\t\t\t\t\t\t\t\t    ================================== \n";
	cout << "\t\t\t\t\t\t\t\t            O W N E R  M E N U \n";
	cout << "\t\t\t\t\t\t\t\t    ================================== \n\n";
	cout << "\t\t\t\t\t\t\t\t\t    [1] Add Books\n";
	cout << "\t\t\t\t\t\t\t\t\t    [2] Edit Books\n";
	cout << "\t\t\t\t\t\t\t\t\t    [3] Search Books\n";
	cout << "\t\t\t\t\t\t\t\t\t    [4] Delete Books\n";
	cout << "\t\t\t\t\t\t\t\t\t    [5] Library\n";
	cout << "\t\t\t\t\t\t\t\t\t    [6] Back\n";
	cout << "\t\t\t\t\t\t\t\t\t    [7] Exit\n\n";
	cout << "\t\t\t\t\t\t\t\t    ================================== \n\n";

	int code;
	bool finish = false;
	do {
		gotoxy(68,29);
		cout << "Enter Code: ";
		cin >> code;

		switch (code) {
			case 1:
				finish = true;
				system ("cls");
				add();
				break;
			case 2:
				finish = true;
				system ("cls");
				edit();
				break;
			case 3:
				finish = true;
				system ("cls");
				OwnerSearch();
				break;
			case 4:
				finish = true;
				system ("cls");
				del();
				break;
			case 5:
				finish = true;
				system ("cls");
				lib();
				break;
			case 6:
				finish = true;
				system ("cls");
				start();
				break;
			case 7:
				finish = true;
				system ("cls");
				exit();
				break;
			default:
				cout << "\n\t\t\t\t\t\t\t\t\tYou entered an invalid code.\n"
				     << "\t\t\t\t\t\t\t\t\t      Please try again.\n\n";
				break;
		}
	} while (!finish);
}

void start() {
	gotoxy(0,10);
	cout << "\t\t\t\t\t\t     +-+ +-+ +-+ +-+ +-+ +-+ +-+   +-+ +-+ +-+ +-+ +-+ +-+ +-+ +-+ +-+\n";
	cout << "\t\t\t\t\t\t     |F| |I| |C| |T| |I| |O| |N|   |S| |E| |L| |E| |C| |T| |I| |O| |N|\n";
	cout << "\t\t\t\t\t\t     +-+ +-+ +-+ +-+ +-+ +-+ +-+   +-+ +-+ +-+ +-+ +-+ +-+ +-+ +-+ +-+\n\n\n";

	cout << "\t\t\t\t\t\t\t\t\t  ======================= \n";
	cout << "\t\t\t\t\t\t\t\t\t          M E N U \n";
	cout << "\t\t\t\t\t\t\t\t\t  ======================= \n\n";
	cout << "\t\t\t\t\t\t\t\t\t\t [1] Owner\n";
	cout << "\t\t\t\t\t\t\t\t\t\t [2] Buyer\n";
	cout << "\t\t\t\t\t\t\t\t\t\t [3] Exit\n\n";
	cout << "\t\t\t\t\t\t\t\t\t  ======================= \n\n";

	int code;
	bool finish = false;
	do {
		gotoxy(74,25);
		cout << "Enter Code: ";
		cin >> code;

		switch (code) {
			case 1:
				finish = true;
				system ("cls");
				owner();
				break;
			case 2:
				finish = true;
				system ("cls");
				buyer();
				break;
			case 3:
				finish = true;
				system ("cls");
				exit();
				break;
			default:
				cout << "\n\t\t\t\t\t\t\t\t\tYou entered an invalid code.\n"
				     << "\t\t\t\t\t\t\t\t\t      Please try again.\n\n";
				break;
		}
	} while (!finish);
}

void design() {
	gotoxy(0,5);
	cout << "\t\t\t\t\t\t\t\t +-+-+-+-+ +-+-+-+-+-+-+-+-+-+ +-+-+-+-+-+-+\n"
	     "\t\t\t\t\t\t\t\t |M|I|N|I| |B|O|O|K|S|T|O|R|E| |S|Y|S|T|E|M|\n"
	     "\t\t\t\t\t\t\t\t +-+-+-+-+ +-+-+-+-+-+-+-+-+-+ +-+-+-+-+-+-+\n";
	gotoxy(0,10);
	cout << "\t\t\t\t\t\t\t  ______   _____    _____   _______   _____   ____    _   _                \n"
	     "\t\t\t\t\t\t\t |  ____| |_   _|  / ____| |__   __| |_   _| / __ \\  | \\ | |               \n"
	     "\t\t\t\t\t\t\t | |__      | |   | |         | |      | |  | |  | | |  \\| |               \n"
	     "\t\t\t\t\t\t\t |  __|     | |   | |         | |      | |  | |  | | | . ` |               \n"
	     "\t\t\t\t\t\t\t | |       _| |_  | |____     | |     _| |_ | |__| | | |\\  |               \n"
	     "\t\t\t\t\t\t\t |_|      |_____|  \\_____|    |_|    |_____| \\____/  |_| \\_|\n\n\n";

	cout << "\t\t\t\t\t\t    | |===============================================================| |\n"
	     "\t\t\t\t\t\t    | |===============================================================| |\n"
	     "\t\t\t\t\t\t    | |   _____ ______ __     ____________________ _____ ____  _   _  | |\n"
	     "\t\t\t\t\t\t    | |  / ____|  ____| |    |  ____/ ____|__   __|_   _/ __ \\| \\ | | | |\n"
	     "\t\t\t\t\t\t    | | | (___ | |__  | |    | |__ | |       | |    | || |  | |  \\| | | |\n"
	     "\t\t\t\t\t\t    | |  \\___ \\|  __| | |    |  __|| |       | |    | || |  | | . ` | | |\n"
	     "\t\t\t\t\t\t    | |  ____) | |____| |____| |___| |____   | |   _| || |__| | |\\  | | |\n"
	     "\t\t\t\t\t\t    | | |_____/|______|______|______\\_____|  |_|  |_____\\____/|_| \\_| | |\n"
	     "\t\t\t\t\t\t    | |                                                               | |\n"
	     "\t\t\t\t\t\t    | |===============================================================| |\n"
	     "\t\t\t\t\t\t    | |===============================================================| |\n";

	gotoxy(83,48);
	cout << "Enter";
	cin.ignore();
	system("cls");
}

