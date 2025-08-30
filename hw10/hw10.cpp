#include <iostream>
#include <cstring> 

class Flat
{
    int area;
    int price;

public:


    void info()
    {
        std::cout << "enter area of flat: ";
        std::cin >> area;
        std::cout << "enter price: ";
        std::cin >> price;
    }

    void display() const
    {
        std::cout << "area: " << area << std::endl;
        std::cout << "price: " << price << std::endl;
    }

    bool operator==(const Flat& flat)
    {
        return price == flat.price;
    }
    bool operator>(const Flat& flat)
    {
        return price > flat.price;
    }

    Flat& operator=(const Flat& flat)
    {
        area = flat.area;
        price = flat.price;
        return *this;
    }
};

int main()
{
    Flat flat1, flat2;
    flat1.info();
    flat2.info();
    flat1.display();
    flat2.display();

    if (flat1 == flat2)
        std::cout << "prices are equal" << std::endl;
    else if (flat1 > flat2)
        std::cout << "the price of the 1st coat is higher" << std::endl;
    else
        std::cout << "the price of the 2nd coat is higher" << std::endl;
}