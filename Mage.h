#ifndef MAGE
#define MAGE
#include "Job.h"
#include <string>
#include <vector>
class Mage :
    public Job
{
  private:
    vector<string> spellbook;

  public:
    Mage();
    
    void castSpell(const string& spell) const;
    string pickSpell() const;
    
    void attack() override;
    
};

#endif