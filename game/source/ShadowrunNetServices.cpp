// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ShadowrunNetServices.cpp - what the game gives to the network library: memory, a console and a log.
// The functions are at 0x00679690-0x006799ff and 0x0067b590-0x0067b8a0 in the exe, between those of the classes of PCNetwork.
#include "ShadowrunNetServices.h"
#include "NetTime.h"
#include "SharedString.h"

extern void* g_eventLog;                                               // 0x01268e54  only the test for 0 is known here
void FlushLogChannels();                                               // 0x00473380
void FlushEventLog();                                                  // 0x0047f320
void WriteEvent(const SharedString& category, const SharedString& text); // 0x0047f480
void DisableLogChannel(const SharedString& category, int outputs);     // 0x004730c0
void EnableLogChannel(const SharedString& category, int outputs, int level); // 0x004731c0

ShadowrunMemory g_shadowrunMemory;                                     // 0x0193de90

__forceinline void WriteEventWith(SharedString category, const SharedString& text) { WriteEvent(category, text); }

// The level does not count: the library has looked at it already. The two times are not used.
// FUNCTION: 0067b590 ?Write@ShadowrunLogger@@UAEXHPBD0@Z
void ShadowrunLogger::Write(int level, const char* category, const char* text)
{
    Netlib::GetNow();
    Netlib::GetSessionTime();
    if (g_eventLog)
    {
        SharedString line(text);
        WriteEventWith(category, line);
    }
}

// Writes the lines out that are still waiting.
// FUNCTION: 006799b0 ?Flush@ShadowrunLogger@@UAEXXZ
void ShadowrunLogger::Flush()
{
    FlushLogChannels();
    FlushEventLog();
}

// Level 4 switches the category off.
// FUNCTION: 0067b680 ?SetLevel@ShadowrunLogger@@UAEXPBDHH@Z
void ShadowrunLogger::SetLevel(const char* category, int level, int outputs)
{
    SharedString name(category);
    if (level == 4)
        DisableLogChannel(name, outputs);
    else
        EnableLogChannel(name, outputs, level);
    Netlib::Logger::SetLevel(category, level, outputs);
}

// Gives each use of memory its number, so that the heaps can count it.
// FUNCTION: 0067b740 ?Startup@ShadowrunMemory@@UAEXXZ
void ShadowrunMemory::Startup()
{
    unsigned use = 0;
    bool isDone = false;
    while (!isDone)
    {
        if (use < kNumUses)
        {
            *(unsigned*)&m_tags[use] = (use & 0x1fff) | 0x20166000;
            ++use;
        }
        else
            isDone = true;
    }
    m_isStarted = true;
}

// Passes its arguments on to the memory function of the game that gets or frees a block.
// FUNCTION: 0067b770 ?Allocate@ShadowrunMemory@@UAEPAXIUMemoryTag@Netlib@@@Z
void* ShadowrunMemory::Allocate(unsigned size, Netlib::MemoryTag tag)
{
    return Mem_AllocWithTlsHeap(size, *(void**)&m_tags[tag.m_use]);
}

// Passes its arguments on to the memory function of the game that gets or frees a block.
// FUNCTION: 0067b790 ?Free@ShadowrunMemory@@UAEXPAXUMemoryTag@Netlib@@@Z
void ShadowrunMemory::Free(void* block, Netlib::MemoryTag tag)
{
    Mem_FreeOrRelease(block, *(void**)&m_tags[tag.m_use]);
}
