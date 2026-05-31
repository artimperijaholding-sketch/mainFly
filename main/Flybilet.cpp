#include "Flybilet.h"

Flybilet::Flybilet()
{
    id = 0;
    destination="None";
    namepassanger="No name";
	flightdate=std::chrono::year_month_day();

}

Flybilet::Flybilet(std::string destination, std::string namepassanger, int day, int month, int year)
{
    this->destination = destination;
	this->namepassanger = namepassanger;
	this->flightdate = std::chrono::year_month_day(std::chrono::year(year), std::chrono::month(month), std::chrono::day(day));
    id = ++counter;
}

void Flybilet::setdestination(std::string destination)
{
    this->destination = destination;
}

void Flybilet::setnamepassanger(std::string namepassanger)
{
    this->namepassanger = namepassanger;
}

void Flybilet::setflightdate(int day, int month, int year)
{
    this->flightdate = std::chrono::year_month_day(std::chrono::year(year), std::chrono::month(month), std::chrono::day(day));
}

std::string Flybilet::getdestination() const
{
    return destination;
}

std::string Flybilet::getnamepassanger() const
{
    return namepassanger;
}

std::chrono::year_month_day Flybilet::getflightdate() const
{
    return flightdate;
}

void Flybilet::showInfo() const
{
    std::cout<<"ID: "<<id<<std::endl;
    std::cout <<"Destination: "<<destination<< std::endl;
    std::cout <<"Name of passanger: "<<namepassanger<< std::endl;
    std::cout <<"Flight date: "<<flightdate<< std::endl;
}

bool Flybilet::operator<(const Flybilet& obj) const&
{
    if (this->destination < obj.destination)return true;
    else if (this->destination == obj.destination) return this->flightdate<obj.flightdate;
	else return false;
}
