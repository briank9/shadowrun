// Havok's error handler and the text stream that builds its messages.
#pragma once

#include "Havok/hkReferencedObject.h"

class hkStreamWriter;

class hkOstream : public hkReferencedObject
{
public:
    virtual ~hkOstream();                                              // 0x00a4a860
    hkOstream& operator<<(const char* text);                           // 0x00a4a3f0
    hkOstream& operator<<(int number);                                 // 0x00a4a500

private:
    hkStreamWriter* m_writer;                                          // +0x08
};

// Writes into a buffer of the caller.
// FUNCTION: 00609dc0 ??1hkErrStream@@UAE@XZ
class hkErrStream : public hkOstream
{
public:
    hkErrStream(char* buffer, int capacity);                           // 0x00a4aa60
};

// INLINE: 00609dd0 ?GetInstance@?$hkSingleton@VhkError@@@@SAAAVhkError@@XZ
// FUNCTION: 0060a0b0 ?ReplaceInstance@?$hkSingleton@VhkError@@@@SAXPAVhkError@@@Z
class hkError : public hkSingleton<hkError>                            // s_instance: 0x0195b8f4
{
public:
    virtual int Message(int level, unsigned id, const char* text, const char* file, int line) = 0;
};

#define HK_WARN(id, line, message)                                                \
    {                                                                             \
        char buffer[512];                                                         \
        hkErrStream stream(buffer, sizeof(buffer));                               \
        stream << message;                                                        \
        hkError::GetInstance().Message(1, id, buffer, ".\\Havok.cpp", line);      \
    }
