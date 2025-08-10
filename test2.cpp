#include <iostream>

struct Address {
    std::string city;
    std::string street;
    int houseNumber;
    int apartmentNumber;
    int postalCode;
};

void printingAddress(Address& address);

int main()
{
    setlocale(LC_ALL, "RU");

    Address firstAddress{"Москва", "Улица", 12, 8, 124235};
    Address secondAddress{ "Ижевск", "Пушкина", 59, 143, 965675 };

    printingAddress(firstAddress);
    printingAddress(secondAddress);   
}

void printingAddress(Address& address) {
    std::cout << "Город: " << address.city << std::endl;
    std::cout << "Улица: " << address.street << std::endl;
    std::cout << "Номер дома: " << address.houseNumber << std::endl;
    std::cout << "Номер квартиры: " << address.apartmentNumber << std::endl;
    std::cout << "Индекс: " << address.postalCode << std::endl;
    std::cout << std::endl;
}
