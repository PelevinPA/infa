#include <iostream>
#include <vector>

#include "AlcoholicBeverage.h"
#include "Beer.h"
#include "Wine.h"
#include "Vodka.h"
#include "Producer.h"
#include "Brewery.h"
#include "Winery.h"
#include "Distillery.h"
#include "ConsumptionEvent.h"
#include "Party.h"
#include "Dinner.h"
#include "Tasting.h"

int main() {
    std::vector<AlcoholicBeverage*> drinks;
    drinks.push_back(new Beer("Жигулевское", 4.5, "лагер"));
    drinks.push_back(new Wine("Шардоне", 12.0, "белое", 2020));
    drinks.push_back(new Vodka("Столичная", 40.0, 3));

    std::cout << "=== Напитки ===\n";
    for (const auto& drink : drinks) {
        drink->describe();
    }

    std::vector<Producer*> producers;
    producers.push_back(new Brewery("Балтика", "Россия", 10));
    producers.push_back(new Winery("Шато Марго", "Франция", 50));
    producers.push_back(new Distillery("Johnnie Walker", "Шотландия", "виски"));

    std::cout << "\n=== Производители ===\n";
    for (const auto& prod : producers) {
        prod->showInfo();
        prod->produce();
    }

    std::vector<ConsumptionEvent*> events;
    events.push_back(new Party("День рождения", 20, true, drinks[0]));
    events.push_back(new Dinner("Бизнес-ланч", 5, "деловой", drinks[1]));
    events.push_back(new Tasting("Вечер вин", 10, "вино", drinks[1]));

    std::cout << "\n=== События ===\n";
    for (const auto& ev : events) {
        ev->describeEvent();
        ev->serveDrink();
    }


    for (auto& d : drinks) delete d;
    for (auto& p : producers) delete p;
    for (auto& e : events) delete e;

    return 0;
}