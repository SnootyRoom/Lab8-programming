#ifndef PUBLICATION_H
#define PUBLICATION_H

#include <string>
#include <vector>

class Publication
{
private:
    std::string title;
    float price;

public:
    Publication(std::string title, float price);
    virtual ~Publication() = default;

    virtual void print() const;
};

class Book : public Publication
{
private:
    int pages;

public:
    Book(std::string title, float price, int pages);

    void print() const override;
};

class AudioBook : public Publication
{
private:
    int duration;

public:
    AudioBook(std::string, float price, int duration);

    void print() const override;
};

void printPublications(const std::vector<Publication *> &publications);

#endif