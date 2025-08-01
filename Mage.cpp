#include "Mage.h"
#include <iostream>
#include <cstdlib>
using namespace std;

Mage::Mage()
{
  name = "Mage";
  //I dont know any spells so i just named of potions in minecraft
  spellbook = {"Fire Res", "Invisibility", "Strength", "Weakness", "Night Vision", "Slow falling"};
}

void Mage::castSpell(const string& spell) const
{
  cout << "Casts a " << spell << " Potion" << endl;
}
string Mage::pickSpell() const
{
  int index = rand() % 6;
  return spellbook[index];
}

void Mage::attack()
{
  string spell = pickSpell();
  cout << ", the Mage, ";
  castSpell(spell);
}

