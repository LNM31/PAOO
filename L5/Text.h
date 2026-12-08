// Item 10 + Item 11

#ifndef TEXT_H
#define TEXT_H

class Text {
public:
    Text(const char* s = "");
    Text(const Text& other);              
    ~Text();

    Text& operator=(const Text& other);  
    Text& operator+=(const Text& other);  

    const char* c_str() const;

private:
    char* data;  
};

#endif
