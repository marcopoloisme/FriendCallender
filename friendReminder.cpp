#include <chrono>
#include <iostream>
#include "person.h"

int main()
{
    using namespace std::chrono_literals;  

    const auto today = std::chrono::year_month_day{
        std::chrono::floor<std::chrono::days>(std::chrono::system_clock::now())};

    constexpr auto birthdate   = std::chrono::year_month_day{2021y, std::chrono::January, 31d};
    constexpr auto lastContact = std::chrono::year_month_day{2020y, std::chrono::January, 31d};

    person Person1(
        "Marcus",
        "None",
        birthdate,
        lastContact,
        30,
        "none");

    std::cout << "birthday: " << Person1.get_birthday() << '\n';
    std::cout << "last contact: " << Person1.get_date_of_last_contact() << '\n';

    if (Person1.is_overdue(today))
        std::cout << Person1.get_name() << " is overdue for a catch-up\n";
    else
        std::cout << "You're up to date with " << Person1.get_name() << '\n';
}