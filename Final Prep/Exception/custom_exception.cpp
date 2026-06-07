#include <iostream>
#include <exception>
using namespace std;

class myerror : public exception
{
private:
    int speed;

public:
    const char *what() const noexcept override
    {
        return "Slow Down Your Speed Is Too Much";
    }

    void getspeed()
    {
        cout << "Your Car Speed Is : " << speed << endl;
    }

    void setspeed(int s)
    {
        this->speed = s;
    }
};

class checkspeed
{
private:
    int speed;
    myerror e;

public:
    checkspeed()
    {
        speed = 0;
        cout << "Speed Is Zero" << endl;
    }

    void accelerate()
    {
        while (true)
        {
            speed += 10;
            cout << "Speed Is : " << speed << endl;

            if (speed >= 250)
            {
                e.setspeed(speed);
                throw e;
            }
        }
    }
};

int main()
{
    checkspeed car;
    try
    {
        car.accelerate();
    }
    catch (myerror &e)
    {
        cout << e.what() << endl;
        e.getspeed();
    }
}