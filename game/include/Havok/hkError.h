// Havok's error handler and the text stream that builds its messages.
#pragma once

class hkErrStream
{
public:
    hkErrStream(char* buffer, int capacity);                           // 0x00a4aa60
    ~hkErrStream();                                                    // 0x00a4a860
    hkErrStream& operator<<(const char* text);                         // 0x00a4a3f0
    hkErrStream& operator<<(int number);                               // 0x00a4a500

private:
    int m_unknown00[3];
};

class hkError
{
public:
    virtual ~hkError();
    virtual void Vf01();
    virtual int  Message(int level, unsigned id, const char* text, const char* file, int line);
};
extern hkError* g_hkError;                                             // 0x0195b8f4

#define HK_WARN(id, line, message)                                          \
    {                                                                       \
        char buffer[512];                                                   \
        hkErrStream stream(buffer, sizeof(buffer));                         \
        stream << message;                                                  \
        g_hkError->Message(1, id, buffer, ".\\Havok.cpp", line);            \
    }
