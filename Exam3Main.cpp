#include <iostream>
#include "Hero.h"
#include "Mage.h"
#include "Warrior.h"
#include "Playable.h"
#include "Game.h"
#include "Movie.h"
#include "Record.h"
#include <cstdlib>
#include <ctime>
#include <vector>
using namespace std;

int main()
{
  //Problem 1
  srand(time(0));

  Hero mageHero("Jackson", new Mage());

  Hero warriorHero("Shelby", new Warrior("Diamond Sword"));

  mageHero.act();
  warriorHero.act(); 

  //Problem 2
  Playable* playables[3];
  vector<string> tracks;
  tracks = { "First", "Second", "Last" };

  playables[0] = new Record("Jackson", tracks);
  playables[1] = new Movie("Nacho Libre", "Comedy", 2006, "Jared Hess", "a guy becoming a luchador to help orphanage");
  playables[2] = new Game("Minecraft", "Sandbox", 10, "defeat the ender dragon", 60);

  for (int i = 0; i < 3; i++)
  {
    playables[i]->play();
  }
  
  for (int i = 0; i < 3; i++)
  {
    delete playables[i];
  }

}