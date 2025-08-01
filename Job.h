#ifndef JOB
#define JOB
#include <string>
using namespace std;

class Job
{
  protected:
   string name;

  public:
    Job();
    Job(string name);
    ~Job();
    virtual void attack() = 0;

    string getName() const;
    void setName(string name);
};

#endif