// CLO 4: Illustrate Object-Oriented design artifacts and their mapping to Object-Oriented Programming using C++. [Marks 5, 30 min]
// Q3: E-Shop is an online retail platform that allows customers to purchase a variety of products from different
// vendors. You are required to design the system using the object oriented principles learned.
// Customer Class: [1.5 marks]
// ● Attributes: Attributes: id(int), name(string), Array of Shopping cart (shows products in the cart).Create a
// Parameterized constructor and a destructor.
// ● searchProducts(Product *p, product name): searches for a specific product in the list of products. If it’s
// available, display the product or else display “not available”.
// Product Class: [1 mark]
// ● Attributes: id(int), name(string), description(string), quantity(int), price(double). Create a Parameterized
// constructor and a destructor.
// Shopping Cart Class: [2.5 marks]
// ● Attributes: Array of Products (stores products that are currently in the cart)
// ● 1. void addItem(Product& product, int quantity): adds items if the array is not full and product does not
// exceed or is in negative quantity.
// ●  2. double getTotal(): calculates the total bill for the products in the cart.

#include <iostream>
using namespace std;

class product
{
public:
    int id;
    string name;
    string description;
    int quantity;
    double price;

public:
public:
    product() {}

    product(int i, string n, string d, int q, double p) : id(i), name(n), description(d), quantity(q), price(p)
    {
    }

    ~product() {}
};

class shoppingcart
{
private:
    product cart[10];
    int size;

public:
    shoppingcart(){
        size = 0 ;
    }

    void additem(product &p, int qty)
    {
        if (size >= 10)
        {
            cout << "Cart Is Full" << endl;
            return;
        }

        if (qty <= 0 || qty > p.quantity)
        {
            cout << "Invalid Quantity" << endl;
            return;
        }

        p.quantity = qty;
        cart[size] = p;
        size++;

        cout << "Added : " << p.name << endl;
    }

    double gettotal()
    {
        double total = 0;
        for (int i = 0; i < size; i++)
        {
            total += cart[i].price * cart[i].quantity;
        }
        return total;
    }
};

class customer
{
private:
    int id;
    string name;
    shoppingcart cart;
    product p;

public:
    customer() {}

    customer(int i, string n) : id(i), name(n)
    {
    }

    void searchproduct(product *p, string name)
    {
        bool found = false;
        for (int i = 0; i < 3; i++)
        {
            if (p[i].name == name)
            {
                cout << "Product Found : " << name << endl;
                found = true;
                break;
            }
        }
        if (!found)
        {
            cout << "Product Not Available" << endl;
        }
    }

    ~customer() {}
};

int main()
{
    product p1(1, "Laptop", "Gaming Laptop", 5, 150000);
    product p2(2, "Phone", "Smartphone", 10, 50000);
    product p3(3, "Headphones", "Wireless", 8, 5000);

    product p[3] = {p1 , p2 , p3};

    customer c1(101 , "Ali");

    c1.searchproduct(p , "Phone");

    shoppingcart cart ;

    cart.additem(p1 , 2);
    cart.additem(p2 , 1);

    cout << "Total Bill : " << cart.gettotal() << endl ;
}