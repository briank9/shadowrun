// A log file that is made for reading by other programs: each line is a row of a table.
#pragma once

#include "GameMemory.h"

class SharedString;

extern HeapReference g_adeptHeapReference;                             // 0x01278cc4

namespace Adept
{
// What the rows of the file are about.
enum SpewCategory { kSpewComment, kSpewPacketLog, kSpewStatLog, kSpewCounterStatConnection, kSpewCounterStat, kSpewCounterStatUpdate, kNumSpewCategories };

// A name under which a part of the game writes to the file. The switches of the application (DebugSwitch) are the same.
class SpewSource
{
public:
    SpewSource(const char* name, bool isSilent, bool isListed);        // 0x004f6d90
    ~SpewSource();                                                     // 0x004f6a60
    static void* operator new(unsigned int size) { return ::operator new(size, g_adeptHeapReference); }
    static void operator delete(void* block) { ::operator delete(block); }

    const char* m_name;                                                // +0x00
    bool        m_isSilent;                                            // +0x04  comments under this name are not written
    bool        m_isListed;                                            // +0x05
};

void StartSpew();                                                      // 0x004f6df0
void StopSpew();                                                       // 0x004f6b40
void StartNetworkCounters();                                           // 0x004f5d20
void StopNetworkCounters();                                            // 0x004f5780
void OpenSpewFile(const SharedString& path);                           // 0x004f65c0
void CloseSpewFile();                                                  // 0x004f5dc0
// The connection is not written.
void WriteSpew(int category, SpewSource* source, int connection, const char* format, ...);   // 0x004f61f0
void SilenceSpew(int category, bool isSilent);                         // 0x004f5e40
void SilenceAllSpew(int isSilent);                                    // 0x004f5e70
void SilenceAllSpewSources(bool isSilent);                             // 0x004f6860
void SetSpewBytes(int value);                                          // 0x004f5e50
extern SpewSource* g_messageSpew;                                      // 0x012791e4  for the messages of the network
}

extern bool g_logsMessages;                                            // 0x012790d5  whether the file is open
extern bool g_isSpewSilent[Adept::kNumSpewCategories];                 // 0x012791d8  true switches a category off
