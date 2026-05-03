#include "Publication.h"
#include <iostream>
#include <string>
#include <vector>

Publication::Publication(std::string title, float price) : title(title), price(price) {}

void Publication::print() const
{
    std::cout << "Title: " << this->title << std::endl;
    std::cout << "Price: " << this->price << std::endl;
}

Book::Book(std::string title, float price, int pages) : Publication(title, price), pages(pages) {}

void Book::print() const
{
    Publication::print();
    std::cout << "Pages: " << this->pages << std::endl;
}

AudioBook::AudioBook(std::string title, float price, int duration) : Publication(title, price), duration(duration) {}

void AudioBook::print() const
{
    Publication::print();
    std::cout << "Duration: " << this->duration << std::endl;
}

void printPublications(const std::vector<Publication *> &publications)
{
    for (const auto *publication : publications)
    {
        publication->print();
        std::cout << std::endl;
    }
}