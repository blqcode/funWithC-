#include <iostream>

class Log
{
    int m_level;
    char *m_msg;

public:
    Log(int level, char *msg)
    {
        this->m_level = level;
        this->m_msg = msg;
        if (level > 3 || level < 1)
        {
            std::cout << "not on manual" << std::endl;
        }

        if (level == 1)
        {
            errorLog(msg);
        }
        else if (level == 2)
        {
            warningLog(msg);
        }
        else if (level == 3)
        {
            msgLog(msg);
        }
    }

private:
    void errorLog(const char *msg)
    {
        std::cout << "Error: " << msg << std::endl;
    }
    void warningLog(const char *msg)
    {
        std::cout << "Warning: " << msg << std::endl;
    }
    void msgLog(const char *msg)
    {
        std::cout << "Message: " << msg << std::endl;
    }
};
int main()
{
    // instantiate the object
    //  Log log(1,"hdhgxbx");

    int n = 1;

    Log log(1, "jdjdhgo");
}
/*
this is a logging system

~levels~
1->error
2->warning
3->message

it should take two parameters as its constructor

1.level
2.string of ccharacters that show what is intended
*/