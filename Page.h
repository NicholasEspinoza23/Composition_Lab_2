#ifndef PAGE_H
#define PAGE_H

#include <string>
using namespace std;

class Page {
public:
    Page();  // default constructor
    Page(int pageNumber, const string& content);

    void setPageNumber(int num);
    int getPageNumber() const;

    void setContent(const string& content);
    string getContent() const;

private:
    int pageNumber;
    string content;
};


#endif // PAGE_H