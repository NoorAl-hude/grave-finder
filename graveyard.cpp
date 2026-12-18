#include <iostream>
#include <string>
#include <cstdlib>
using namespace std;

class Graveyard {
private:
    string name;
    string data;

protected:
    string section;
    int row;
    int sector;
    string landmark;
  
public:
    void setBasicInfo(string n, string d) {
        name = n;
        data = d;
    }

    string getName() { return name; }
    string getData() { return data; }
};

class pathOfSpirits : public Graveyard {
public:
    void processLocation(string n) {
        char first = toupper(n[0]);

        if (first >= 'A' && first <= 'F') {
            section = "Section A";
            sector = 1;
            row = 100;
            landmark = "North Gate";
        }
        else if (first >= 'G' && first <= 'N') {
            section = "Section B";
            sector = 2;
            row = 202;
            landmark = "Water Fountain";
        }
        else if (first >= 'O' && first <= 'T') {
            section = "Section C";
            sector = 3;
            row = 303;
            landmark = "Large Tree";
        }
        else {
            section = "Section D";
            sector = 4;
            row = 404;
            landmark = "West Mosque";
        }
    }

    void displayFullReport() {
        cout << "\n____________" << endl;
        cout << "           SPIRIT PATH FINDER REPORT " << endl;
        cout << "____________" << endl;
        cout << "Deceased      : " << getName() << endl;
        cout << "Data          : " << getData() << endl;
        cout << "Location      : " << section << " | Sector: " << sector << endl;
        cout << "Path (Row)    : " << row << endl;
        cout << "Point of Interest: " << landmark << endl;
        cout << "____________" << endl;
    }
      void come(){
      int r=rand()%2;
      if (r==0)
      cout<<"now its so crowoded";
      else
      cout<<"now its so emqty";
  }
};

int main() {
    pathOfSpirits system;
    string n, d;
    char choice;

    do {
        cout << "\nEnter Name of deceased: ";
        cin >> n;
        cout << "Enter Data: ";
        cin >> d;

        system.setBasicInfo(n, d);
        system.processLocation(n);
        system.displayFullReport();

        cout << "\nAdd another? (Y/N): ";
        cin >> choice;

    } while (choice == 'y'||  choice == 'Y');
    cout<<"_________________________________________"<<endl;
cout<<"you need come ?(Y,N):";
  cin>>choice;
while(choice){
  if(choice=='N'|| choice=='n')
  break;
  if(choice=='Y' || choice=='y')
  {
      cout<<"plese input number day in mount you need come:";
    int day;
    cin>>day;
    if(day>0&&day<=31)
    {
    system.come();
    break;}
    else {
      cout<<"plese input day correct"<<endl;
      continue;
    }
    
      }
      
  }



    return 0;
}