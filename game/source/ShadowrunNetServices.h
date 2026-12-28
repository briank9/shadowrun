// What the game gives to the network library: memory, a console and a log. The class names are those of the exe.
#pragma once

#include "GameMemory.h"
#include "NetLog.h"
#include "NetMemory.h"

namespace Netlib
{
// INLINE: 00679690 ??0Memory@Netlib@@QAE@XZ
inline Memory::Memory() { s_instance = this; }
// INLINE: 006796a0 ??1Memory@Netlib@@UAE@XZ
// INLINE: 006796c0 ??_GMemory@Netlib@@UAEPAXI@Z
inline Memory::~Memory() { s_instance = 0; }

// Nobody is known to write to it.
class Console
{
public:
    Console();                                                         // 0x00bd7ee0
    virtual ~Console();                                                // 0x00bd7ef0
    virtual void Write(int unknown, const char* text) = 0;             // the arguments are a guess
    static Console* Get();                                             // 0x00bd7f10
};
}

// Says from which heap a block comes, and for what it is used. The parts are a guess.
struct HeapTag
{
    HeapTag() : m_owner(0x7000), m_unknown0(0), m_unknown1(0), m_kind(0x20), m_unknown2(0) {}
    explicit HeapTag(unsigned unknown1) : m_owner(0x7000), m_unknown0(0), m_unknown1(unknown1), m_kind(0x20), m_unknown2(0) {}

    unsigned m_owner    : 15;
    unsigned m_unknown0 : 1;
    unsigned m_unknown1 : 8;
    unsigned m_kind     : 7;
    unsigned m_unknown2 : 1;
};

class ShadowrunMemory : public Netlib::Memory
{
public:
    enum { kNumUses = 128 };

    // INLINE: 006797e0 ??0ShadowrunMemory@@QAE@XZ
    ShadowrunMemory() : m_isStarted(false) {}
    // INLINE: 006798b0 ??1ShadowrunMemory@@UAE@XZ
    // INLINE: 006798e0 ??_GShadowrunMemory@@UAEPAXI@Z
    virtual ~ShadowrunMemory() {}
    virtual void Startup();                                            // 0x0067b740
    // Notes that the memory is no longer in use.
    // INLINE: 006798d0 ?Shutdown@ShadowrunMemory@@UAEXXZ
    virtual void Shutdown() { m_isStarted = false; }
    virtual void* Allocate(unsigned size, Netlib::MemoryTag tag);      // 0x0067b770
    virtual void Free(void* block, Netlib::MemoryTag tag);             // 0x0067b790

private:
    bool    m_isStarted;                                               // +0x004
    HeapTag m_tags[kNumUses];                                          // +0x008  one for each use of NetMemory.h
};

class ShadowrunConsole : public Netlib::Console
{
public:
    // INLINE: 00679960 ??0ShadowrunConsole@@QAE@XZ
    ShadowrunConsole() {}
    // INLINE: 0067b880 ??_GShadowrunConsole@@UAEPAXI@Z
    // INLINE: 00679980 ?Write@ShadowrunConsole@@UAEXHPBD@Z
    virtual void Write(int unknown, const char* text) {}
};

// Hands the lines of the library over to the log of the game.
class ShadowrunLogger : public Netlib::Logger
{
public:
    // INLINE: 00679990 ??0ShadowrunLogger@@QAE@XZ
    ShadowrunLogger() {}
    virtual void Write(int level, const char* category, const char* text); // 0x0067b590
    virtual void Flush();                                              // 0x006799b0
    virtual void SetLevel(const char* category, int level, int unknown); // 0x0067b680
    // Nothing of its own, only the function of the base class.
    // INLINE: 006799c0 ?InheritLevel@ShadowrunLogger@@UAEXPBD@Z
    virtual void InheritLevel(const char* category) { Netlib::Logger::InheritLevel(category); }
};
// INLINE: 006799e0 ??_GShadowrunLogger@@QAEPAXI@Z
// INSTANTIATE: void DeleteLogger(ShadowrunLogger* logger) { delete logger; }
