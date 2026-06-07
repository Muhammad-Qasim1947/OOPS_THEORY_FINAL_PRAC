#include <iostream>
using namespace std;

class JewelryItem
{
protected:
    string itemcode;
    string itemname;
    double weightingrams;
    int purity;

public:
    JewelryItem(string code, string name, double wig, int p) : itemcode(code), itemname(name), weightingrams(wig), purity(p)
    {
    }

    virtual void displaydetails() = 0;
    virtual double calculateprice() = 0;

    bool operator<(JewelryItem &obj)
    {
        return this->calculateprice() < obj.calculateprice();
    }

    bool operator>(JewelryItem &obj)
    {
        return this->calculateprice() > obj.calculateprice();
    }

    bool operator==(JewelryItem &obj)
    {
        return this->calculateprice() == obj.calculateprice();
    }
};

class GoldJewelry : public JewelryItem
{
private:
    int goldKarat;

public:
    GoldJewelry(int gk, string code, string name, double wig, int p) : goldKarat(gk), JewelryItem(code, name, wig, p)
    {
    }

    void setgold(int karat)
    {
        goldKarat = karat;
    }

    void displaydetails()
    {
        cout << "Item Code: " << itemcode << endl;
        cout << "Item Name: " << itemname << endl;
        cout << "Weight: " << weightingrams << endl;
        cout << "Purity: " << purity << endl;
        cout << "Gold Karat : " << goldKarat << endl;
    }

    double calculateprice()
    {
        return weightingrams * purity * goldKarat * 10;
    }
};

class DiamondJewelry : public JewelryItem
{
private:
    int numDiamonds;
    double diamondCarat;

public:
    DiamondJewelry(int numd, double dcarat, string code, string name, double wig, int p) : numDiamonds(numd), diamondCarat(dcarat), JewelryItem(code, name, wig, p)
    {
    }

    void adddiamonds(int num, double carat)
    {
        if (carat >= 24)
        {
            numDiamonds = num;
            diamondCarat = carat;
        }
        else
        {
            cout << "Diamond Cannot Be Less Than Of 24 Carat" << endl;
        }
    }

    void displaydetails()
    {
        cout << "Item Code: " << itemcode << endl;
        cout << "Item Name: " << itemname << endl;
        cout << "Weight: " << weightingrams << endl;
        cout << "Purity: " << purity << endl;
        cout << "Number of Diamonds: " << numDiamonds << endl;
        cout << "Diamond Carat: " << diamondCarat << endl;
    }

    double calculateprice()
    {
        return (weightingrams * purity * 5) + (numDiamonds * diamondCarat * 500);
    }
};

class customer
{
private:
    string customer_id;
    string name;
    JewelryItem **purchaseditems;
    int capacity;
    int count;

public:
    customer(string id, string n, int cap) : customer_id(id), name(n), capacity(cap)
    {
        purchaseditems = new JewelryItem *[capacity];
        count = 0;
    }

    void purchaseitem(JewelryItem *pi)
    {
        if (count < capacity)
        {
            purchaseditems[count] = pi;
            count++;
        }
    }

    double calculateTotalPurchasePrice()
    {
        double total = 0;
        for (int i = 0; i < count; i++)
        {
            total += purchaseditems[i]->calculateprice();
        }
        return total;
    }
};

class StoreInventory
{
private:
    JewelryItem **inventory;
    int count;
    int capacity;

public:
    StoreInventory()
    {
        capacity = 20;
        inventory = new JewelryItem *[capacity];
        count = 0;
    }

    void addItemToInventory(JewelryItem *item)
    {
        if (count < capacity)
        {
            inventory[count] = item;
            count++;
        }
    }

    void displayInventory()
    {
        for (int i = 0; i < count; i++)
        {
            inventory[i]->displaydetails();
            cout << "Price: " << inventory[i]->calculateprice() << endl;
            cout << "------------------------" << endl;
        }
    }
};

int main()
{
    GoldJewelry g1(22, "G1", "Gold Ring", 10, 90);
    DiamondJewelry d1(5, 1.5, "D1", "Diamond Ring", 5, 80);

    StoreInventory store;

    store.addItemToInventory(&g1);
    store.addItemToInventory(&d1);

    cout << "===== INVENTORY =====" << endl;
    store.displayInventory();

    customer c1("C1", "Ali", 10);

    c1.purchaseitem(&g1);
    c1.purchaseitem(&d1);

    cout << "\n===== CUSTOMER TOTAL =====" << endl;
    cout << c1.calculateTotalPurchasePrice() << endl;

    cout << "\n===== COMPARISON =====" << endl;

    if (g1 > d1)
        cout << "Gold is more expensive" << endl;
    else if (g1 < d1)
        cout << "Diamond is more expensive" << endl;
    else
        cout << "Both are equal" << endl;

    return 0;
}