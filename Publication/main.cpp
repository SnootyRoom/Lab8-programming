#include "Publication.h"
#include <iostream>
#include <string>
#include <vector>

int main(int, char **)
{
    std::vector<Publication *> catalog;

    catalog.push_back(new Book("Colorless Tsukuru Tadzaki and his years of Pilgrimage", 850.50, 300));
    catalog.push_back(new AudioBook("Kafka on the shore", 400.00, 600));
    catalog.push_back(new Book("1984", 320.00, 350));

    printPublications(catalog);

    for (auto *pub : catalog)
    {
        delete pub;
    }

    return 0;
}