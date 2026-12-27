// Havok's error handler and the text stream that builds its messages.
#pragma once

#include "Havok/hkBool.h"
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
// INLINE: 00609dc0 ??1hkErrStream@@UAE@XZ
class hkErrStream : public hkOstream
{
public:
    hkErrStream(char* buffer, int capacity);                           // 0x00a4aa60
};

// The base class has the memory functions: its own deleting destructor uses them too, and the exe has only one copy.
// INLINE: 0060abb0 ??2?$hkSingleton@VhkError@@@@SAPAXI@Z
// INLINE: 0060a270 ??3?$hkSingleton@VhkError@@@@SAXPAX@Z
// INLINE: 00609dd0 ?GetInstance@?$hkSingleton@VhkError@@@@SAAAVhkError@@XZ
// INLINE: 0060a0b0 ?ReplaceInstance@?$hkSingleton@VhkError@@@@SAXPAVhkError@@@Z
// INLINE: 0061a300 ??1?$hkSingleton@VhkError@@@@UAE@XZ
// INLINE: 0061a310 ??0?$hkSingleton@VhkError@@@@QAE@XZ
// INLINE: 0061a420 ??_G?$hkSingleton@VhkError@@@@UAEPAXI@Z
// INLINE: 0061a3e0 ??0hkError@@QAE@XZ
// INLINE: 0061a410 ??1hkError@@UAE@XZ
// INLINE: 0061a4a0 ??_GhkError@@UAEPAXI@Z
class hkError : public hkSingleton<hkError>                            // s_instance: 0x0195b8f4
{
public:
    enum Level { kReport, kWarning, kAssert, kError };

    // Returns whether the program shall stop. Every message has a number of its own.
    virtual int Message(Level level, int id, const char* text, const char* file, int line) = 0;
    virtual void SetEnabled(int id, hkBool enabled) = 0;
    virtual hkBool IsEnabled(int id) = 0;
    virtual void EnableAll() = 0;
    // Messages between these two belong to a section, for example the loading of a file.
    // INLINE: 0061a3f0 ?BeginSection@hkError@@UAEXHPBD@Z
    virtual void BeginSection(int, const char*) {}
    // INLINE: 0061a400 ?EndSection@hkError@@UAEXXZ
    virtual void EndSection() {}
};

#define HK_WARN(id, line, message)                                                \
    {                                                                             \
        char buffer[512];                                                         \
        hkErrStream stream(buffer, sizeof(buffer));                               \
        stream << message;                                                        \
        hkError::GetInstance().Message(hkError::kWarning, id, buffer, ".\\Havok.cpp", line);      \
    }
