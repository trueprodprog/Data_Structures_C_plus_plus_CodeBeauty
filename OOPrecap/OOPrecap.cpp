#include <iostream>
#include <list>
using namespace std;

class YouTubeChannel {
public:
    string Name;
    string OwnerName;
    int SubscribersCount;
    list<string> PublishedVideoTitles;
    //getters/setters
    string getName() {
        return Name;
    }

    void setName(string name) {
        Name = name;
    }
};

int main() {
    YouTubeChannel ytChannel1;
    ytChannel1.getName();
    ytChannel1.setName("New channel");
    cout << ytChannel1.getName() << endl;

    ytChannel1.Name = "CodeBeauty";
    ytChannel1.OwnerName = "Saldina";
    ytChannel1.SubscribersCount = 1000;
    ytChannel1.PublishedVideoTitles.push_back("C++ for beginners");
    ytChannel1.PublishedVideoTitles.push_back("HTML & CSS Video 1");

    cout << "Name: " << ytChannel1.Name << endl;
    cout << "Owner Name" << ytChannel1.OwnerName << endl;
    cout << "Subscribers Count " << ytChannel1.SubscribersCount << endl;
    cout << "Videos: " << endl;

    for (string videoTitle : ytChannel1.PublishedVideoTitles) {
        cout << videoTitle << endl;
    }



}