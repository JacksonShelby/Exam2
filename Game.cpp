#include "Game.h"
#include <iostream>
using namespace std;

Game::Game(string name, string genre, int numPlayers, string winCondition, int playtime)
{
  this->name = name;
  this->genre = genre;
  this->numPlayers = numPlayers;
  this->winCondition = winCondition;
  this->playtime = playtime;
}

void Game::play() const
{
  cout << name << ", " << genre << " game for " << numPlayers <<
   " players, where players try to " << winCondition << endl;
  cout << "Each game takes about " << playtime << " minutes." << endl;

}