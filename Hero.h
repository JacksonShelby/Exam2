#ifndef HERO
#define HERO
#include "Job.h"
#include <string>

class Hero
{
  private:
    string name;
    Job* job;

  public:
    Hero();
    Hero(string name, Job* job);
    ~Hero();

    void setName(string name);
    string getName() const;

    void setJob(Job* job);
    Job* getJob();

    void act() const;
};

#endif