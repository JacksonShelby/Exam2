#include "Job.h"

Job::Job()
{
  name = "";
}

Job::Job(string name)
{
  this->name = name;
}

Job::~Job()
{
  
}

string Job::getName() const
{
  return name;
}

void Job::setName(string name)
{
  this->name = name;
}