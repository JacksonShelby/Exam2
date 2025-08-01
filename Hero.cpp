#include "Hero.h"
#include <iostream>
using namespace std;


Hero::Hero()
{
  name = "";
  job = nullptr;
}

Hero::Hero(string name, Job* job)
{
  this->name = name;
  this-> job = job;
}

Hero::~Hero()
{
  delete job;
}

void Hero::setName(string name)
{
  this->name = name;
}

string Hero::getName() const
{
  return name;
}

void Hero::setJob(Job* job)
{
  delete this->job;
  this->job = job;
}

Job* Hero::getJob()
{
  return job;
}

void Hero::act() const
{
  cout << name;
  job->attack();
}