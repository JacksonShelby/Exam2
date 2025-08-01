#ifndef RECORD
#define RECORD
#include "Playable.h"
#include <iostream>
#include <string>
#include <vector>
using namespace std;
class Record :
    public Playable
{
  private:
    string artist;
    vector<string> tracks;

  public:
    Record(string artists, vector<string> tracks);

    void play() const override;
    
};

#endif