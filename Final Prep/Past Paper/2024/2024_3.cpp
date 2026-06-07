// Q6: Imagine you are developing a shopping cart system for an e-commerce website. The shopping cart should
// be able to hold up to 10 unique items of different product types that are book, electronics & clothing. Create
// and implement a template class named UniqueCart to manage the shopping cart’s functionalities for various
// product types.
// [30 minutes, 20 marks]
// A. Add: Implement a method to add items to the cart (void add(const T& item)), where T represents three
// different product types that are books, electronics & clothing.
// B. Remove: Implement a method to remove items from the cart (void remove(const T& item)).
// C. Contains: Implement a method to check if a specific item exists in the cart (bool contains(const T&
// item)). Your implementation should also handle the exceptions for the following scenarios:
// a. Throw an exception “Duplicate Item Exception” when trying to add a duplicate item to the cart.
// b. Throw an exception “Item Not Found Exception” when trying to remove an item that does not
// exist in the cart.
// c. Throw an exception “Out of bound” when the cart capacity (10 items) is exceeded.

#include <iostream>
#include <exception>
using namespace std;

class DuplicateItemException
{
public:
    const char *what()
    {
        return "Error : Duplicate Item";
    }
};

class ItemNotFoundException
{
public:
    const char *what()
    {
        return "Error : Item Not Found";
    }
};

class OutOfBoundException
{
public:
    const char *what()
    {
        return "Error : Item Out Of Bound";
    }
};

class Book
{
public:
    string name;
    Book(string n = "") : name(n) {}

    bool operator==(const Book &b) const
    {
        return name == b.name;
    }
};

class Electronics
{
public:
    string name;
    Electronics(string n = "") : name(n) {}

    bool operator==(const Electronics &e) const
    {
        return name == e.name;
    }
};

class Clothing
{
public:
    string name;
    Clothing(string n = "") : name(n) {}

    bool operator==(const Clothing &c) const
    {
        return name == c.name;
    }
};

template <class T>
class uniquecart
{
private:
    static const int max = 10;
    T items[max];
    int size;

public:
    uniquecart()
    {
        size = 0;
    }

    void additem(const T &item)
    {
        for (int i = 0; i < size; i++)
        {
            if (items[i] == item)
            {
                throw DuplicateItemException();
            }
        }
        if (size >= max)
        {
            throw OutOfBoundException();
        }
        else
        {
            items[size] = item;
            size++;
            cout << "Item Added Successfully" << endl;
        }
    }

    void removeitem(const T &item)
    {
        for (int i = 0; i < size; i++)
        {
            if (items[i] == item)
            {
                for (int j = i; j < size - 1; j++)
                {
                    items[j] = items[j + 1];
                }
            }
            else
            {
                throw ItemNotFoundException();
            }
        }
        size--;
    }

    bool contains(const T &item)
    {
        for (int i = 0; i < size; i++)
        {
            if (items[i] == item)
            {
                return true;
            }
        }
        return false;
    }

    void display()
    {
        cout << "Cart Items: ";
        for (int i = 0; i < size; i++)
        {
            cout << items[i].name << " ";
        }
        cout << endl;
    }
};

int main()
{
    try
    {
        uniquecart<string> cart;
        
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
}