#include "Record.h"

Record::Record(string artist, vector<string> tracks)
{
  this->artist = artist;
  this->tracks = tracks;
}

void Record::play() const
{
  for (int i = 0; i < tracks.size(); i++)
  {
    cout << artist << ": Track " << (i + 1) << ": " << tracks[i] << endl;
  }
}