#include "Flybilet.h"
#include <iostream>
int Flybilet::counter = 0;
using std::cout;
using std::endl;
using std::cin;
int main()
{
	std::multiset<Flybilet> fly;
	fly.insert(Flybilet("Kyiv", "Shepelenko A.P", 3, 1, 2026));
	fly.insert(Flybilet("Kyiv", "Shepelenko A.Pavlovich", 1, 1, 2026));
	fly.insert(Flybilet("Lviv", "Maksimka", 5, 2, 2026));
	fly.insert(Flybilet("Lviv", "Maks", 1, 2, 2026));
	fly.insert(Flybilet("Poltava", "Uyrij", 1, 3, 2026));
	fly.insert(Flybilet("Argentina", "Mihail", 1, 4, 2026));
	fly.insert(Flybilet("Kyiv", "Danila", 1, 1, 2026));
	fly.insert(Flybilet("Kyiv", "Irina", 7, 1, 2026));

	
	int menu;
	do{
		cout<<"===============MENU==============="<<endl;
		cout << "1.Додати білет" << endl;
		cout<<"2.Видалити білет"<<endl;
		cout<<"3.Вивести всі білети"<<endl;
		cout<<"4.Вивести білети за пунктом призначення"<<endl;
		cout<<"5.Вивести білети за заданий проміжок часу та напрямку"<<endl;
		cout<<"0.Вихід"<<endl;
		cin >> menu;
		cin.ignore();

		switch (menu)
		{
		case 1:
			{
			std::string destination, namepassanger;
			int d, m, y;
			cout << "Введить пункт призначення: ";
			getline(cin, destination); cout << endl;
			cout << "Введить призвіще та ініціали пасажира: ";
			getline(cin, namepassanger); cout << endl;
			cout << "Введить дату вилета(день місяць рік ): ";
			cin >> d >> m >> y; cout << endl;
			fly.insert(Flybilet(destination, namepassanger, d, m, y));
			cout << "Білет успішно додано !\n";
			break;
			}
		case 2:
		{
			std::string destination, namepassanger;
			cout << "Введить пункт призначення: ";
			getline(cin, destination); cout << endl;
			cout << "Введить призвіще та ініціали пасажира: ";
			getline(cin, namepassanger); cout << endl;
			bool found = false;
			for (auto it = fly.begin(); it != fly.end(); )			{
				if (it->getdestination() == destination && it->getnamepassanger() == namepassanger)
				{
					it = fly.erase(it);
					found = true;
					cout << "Білет видалено !\n";
				}
				else ++it;
			}
			if (!found) cout << "Білет не знайдено !!!\n\n";
			break;
		}
		case 3:
		{
			std::set<Flybilet>::iterator it = fly.begin();
			for (; it != fly.end(); it++)
			{
				it->showInfo();
			}
			break;
		}
		case 4:
		{
			std::string destination;
			cout << "Введить пункт призначення: ";
			getline(cin, destination); cout << endl;
			std::set<Flybilet>::iterator it = fly.begin();
			bool found = false;
			for (; it != fly.end(); it++)
			{
				if (it->getdestination() == destination)
				{
					it->showInfo();
					cout << endl;
					 found = true;
				}
			}
			if (!found)cout << "Білетів по цьому напрямку не знайдено !!!\n\n";
			break;
		}
		case 5:
		{
			int d1, d2, m1, m2, y1, y2;
			std::string destination;
			cout << "Введить пункт призначення: ";
			getline(cin, destination); cout << endl;
			cout << "Введить початкову дату пошуку (день місяць рік ): ";
			cin >> d1 >> m1 >> y1; cout << endl;
			cout << "Введить кінцеву дату пошуку(день місяць рік ): ";
			cin >> d2 >> m2 >> y2; cout << endl;
			std::chrono::year_month_day start{ std::chrono::year(y1), std::chrono::month(m1),
				std::chrono::day(d1) };
			std::chrono::year_month_day end{ std::chrono::year(y2), std::chrono::month(m2),
				std::chrono::day(d2) };			
			std::set<Flybilet>::iterator it = fly.begin();
			bool found = false;
			for (; it != fly.end(); it++)
			{
				if (it->getdestination() == destination)
				{
					if (it->getflightdate() >= start && it->getflightdate() <= end)
					{
						found = true;
						it->showInfo();
					}
					
				}
			}
			if (!found)cout << "Білетів по цьому напрямку не знайдено !!!\n\n";
			break;
		}
		}

	} while (menu != 0);





	return 0;
}

