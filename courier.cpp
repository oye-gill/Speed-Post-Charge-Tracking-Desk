
#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

// base class
class Article {
protected:
    string name, zone, mode;
    int weight, distance, reg, ack;

public:
    Article(string n, int w, int d, string z, string m, int r, int a) {
        name=n; weight=w; distance=d;
        zone=z; mode=m; reg=r; ack=a;
    }

    double extra() {
        return (mode=="Speed" ? 30 : 0) + reg*20 + ack*10;
    }

    string getName() { return name; }  // Added

    virtual double charge()=0;
    virtual string type()=0;
    string getZone() { return zone; }
    virtual ~Article() {}
};

// Letter
class Letter : public Article {
public:
    Letter(string n,int w,int d,string z,string m,int r,int a)
    : Article(n,w,d,z,m,r,a) {}

    double charge() override {
        return ((weight+49)/50)*20 + distance*0.50 + extra();
    }

    string type() override { return "Letter"; }
};

// Parcel
class Parcel : public Article {
public:
    Parcel(string n,int w,int d,string z,string m,int r,int a)
    : Article(n,w,d,z,m,r,a) {}

    double charge() override {
        return ((weight+499)/500)*40 + distance*1.50 + extra();
    }

    string type() override { return "Parcel"; }
};

// Document
class Document : public Article {
public:
    Document(string n,int w,int d,string z,string m,int r,int a)
    : Article(n,w,d,z,m,r,a) {}

    double charge() override {
        return ((weight+99)/100)*15 + distance*0.75 + extra();
    }

    string type() override { return "Document"; }
};

// Function Overloading
void printReceipt(Article *a) {
    cout << "Total: Rs. " << a->charge() << endl;
}

void printReceipt(Article *a, int detail) {
    cout << "\n===== COURIER RECEIPT =====\n";
    cout << "Customer: " << a->getName() << endl;  // Updated
    cout << "Article: " << a->type() << endl;      // Added
    cout << fixed << setprecision(2);
    printReceipt(a);
    cout << "===========================\n";
}

int main() {
    Article *a[20];
    int n, choice, w, d, p, r, ack;
    string name, zone, mode;

    cout << "===== COURIER HUB =====\n";
    cout << "Number of Bookings: ";
    cin >> n;

    if(n<1 || n>20) return 0;

    for(int i=0; i<n; i++) {
        cout << "\nCustomer Name: ";
        cin >> name;

        cout << "1.Letter  2.Parcel  3.Document: ";
        cin >> choice;

        cout << "1.Regular  2.Speed Post: ";
        cin >> p;
        if(p<1 || p>2) return 0;
        mode = (p==1) ? "Regular" : "Speed";

        cout << "1.Local  2.Regional  3.National: ";
        cin >> p;
        if(p<1 || p>3) return 0;
        zone = (p==1) ? "Local" : (p==2) ? "Regional" : "National";

        cout << "Weight (gm): ";
        cin >> w;
        cout << "Distance (KM): ";
        cin >> d;
        cout << "Registration (1/0): ";
        cin >> r;
        cout << "Acknowledgement (1/0): ";
        cin >> ack;

        if(w<=0 || d<=0 || (r!=0 && r!=1) || (ack!=0 && ack!=1))
            return 0;

        if(choice==1)
            a[i] = new Letter(name,w,d,zone,mode,r,ack);
        else if(choice==2)
            a[i] = new Parcel(name,w,d,zone,mode,r,ack);
        else if(choice==3)
            a[i] = new Document(name,w,d,zone,mode,r,ack);
        else return 0;

        printReceipt(a[i],1);
    }

    // Zone Sorting
    for(int i=0; i<n; i++)
        for(int j=i+1; j<n; j++)
            if(a[i]->getZone()>a[j]->getZone())
                swap(a[i],a[j]);

    cout << "\n===== ZONE WISE SORTING =====\n";

    for(int i=0; i<n; i++) {
        cout << a[i]->getZone() << " - ";
        printReceipt(a[i]);
        delete a[i];
    }

    return 0;
}
