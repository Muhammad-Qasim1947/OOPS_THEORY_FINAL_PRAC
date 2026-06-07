// You are tasked with developing a shopping cart system for an e-commerce
// website. The cart needs to hold up to 10 unique items, which can belong
// to three different product categories: Book, Electronics, and Clothing.
// To manage the cart, you will create a class called UniqueCart, which
// will handle adding, removing, and checking the existence of items.
// You need to implement an add method that allows items to be added to
// the cart, ensuring that duplicate items cannot be added. If an attempt
// is made to add an item that already exists, you should throw a
// "Duplicate Item Exception".

// Home task

// The remove method should allow items to be removed from the cart,
// but if the item does not exist, it should throw an "Item Not
// Found Exception".
// Additionally, the cart must be able to hold no more than 10 items
// at a time, and if a user tries to exceed this limit, an "Out of
// Bound Exception" should be thrown.
// You will also need to implement a contains method to check
// whether a specific item exists in the cart, returning a boolean
// result. The cart should be capable of managing a collection of
// these different product types in a way that handles the
// exceptions and maintains the constraints specified.

#include <iostream>
#include <exception>
using namespace std;

class DuplicateItemException : public exception
{
public:
    const char *what() const noexcept override
    {
        return "Error : Duplicate Item Found";
    }
};

class ItemNotFoundException : public exception
{
public:
    const char *what() const noexcept override
    {
        return "Error : Item Not Found";
    }
};

class OutOfBoundException : public exception
{
public:
    const char *what() const noexcept override
    {
        return "Error : Item Out Of Bound";
    }
};

class Item
{
public:
    string name;
    string category; // Book, Electronics, Clothing

    Item() {}
    Item(string n, string c)
    {
        name = n;
        category = c;
    }
};

class uniquecart
{
private:
    Item cart[10];
    int size;

public:
    uniquecart()
    {
        size = 0;
    }

    bool contains(string name)
    {
        for (int i = 0; i < size ; i++)
        {
            if (cart[i].name == name)
            {
                return true;
            }
        }
        return false;
    }

    void additem(Item item)
    {
        if (size >= 10)
        {
            throw OutOfBoundException();
        }

        if (contains(item.name))
        {
            throw DuplicateItemException();
        }

        cart[size] = item;
        size++;

        cout << "Item Added: " << item.name << endl;
    }

    void removeitem(string name)
    {
        for (int i = 0; i < size; i++)
        {
            if (cart[i].name == name)
            {
                for (int j = i; j < size - 1; j++)
                {
                    cart[j] = cart[j + 1];
                }
                size--;
                cout << "Item Removed: " << name << endl;
                return ;
            }
        }
        throw ItemNotFoundException();
    }

    void show()
    {
        cout << "\nCart Items:\n";
        for (int i = 0; i < size; i++)
        {
            cout << "- " << cart[i].name << " (" << cart[i].category << ")" << endl;
        }
    }
};

int main()
{
    Item i1("HarryPotter", "Book");
    Item i2("Laptop", "Electronics");
    Item i3("Shirt", "Clothing");

    uniquecart c1, c2, c3, c4;

    try
    {
        c1.additem(i1);
        c2.additem(i2);
        c3.additem(i3);

        // c4.additem(i1); ----- Duplicate Test
        // c1.removeitem(phone); ------ Item Not Found Test

        c2.show();

        c2.removeitem("Laptop");
        c2.show();
    }
    catch (DuplicateItemException &e)
    {
        cout << e.what() << endl;
    }
    catch (ItemNotFoundException &e)
    {
        cout << e.what() << endl;
    }
    catch (OutOfBoundException &e)
    {
        cout << e.what() << endl;
    }

    return 0;
}