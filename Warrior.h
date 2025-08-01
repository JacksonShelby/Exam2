#ifndef WARRIOR
#define WARRIOR
#include "Job.h"
class Warrior :
    public Job
{
  private:
    string weapon;

  public:
    Warrior(string weapon);

    void setWeapon(string weapon);
    string getWeapon();
    void attack() override;
};

#endif