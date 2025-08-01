#include "Movie.h"
#include <iostream>
using namespace std;

Movie::Movie(string name, string genre, int year, string director, string plot)
{
  this->name = name;
  this->genre = genre;
  this->year = year;
  this->director = director;
  this->plot = plot;
}

void Movie::play() const
{
  cout << director << "'s " << year << " " << genre <<
   " film " << name << ": " << plot << endl;
}