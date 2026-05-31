#pragma once
#include <iostream>
#include <string>
#include<set>
#include<chrono>
class Flybilet
{
	static int counter;
	int id;
	std::string destination;
	std::string namepassanger;
	std::chrono::year_month_day flightdate;
public:
	Flybilet();
	Flybilet(std::string destination, std::string namepassanger, int day, int month, int year);

	void setdestination(std::string destination);
	void setnamepassanger(std::string namepassanger);
	void setflightdate(int day, int month, int year);
	std::string getdestination()const;
	std::string getnamepassanger()const;
	std::chrono::year_month_day getflightdate()const;
	void showInfo()const;
	bool operator<(const Flybilet& obj) const&;

};