#include <string>
using namespace std;

string greet(string name) 
{  
  if(name == "Johnny")
  {
    return "Hello, my love!";
  }
  else
  {
    return "Hello, " + name + "!";
  }
}