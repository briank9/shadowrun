// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// A log file that is made for reading by other programs: each line is a row of a table.
// Left out: WriteSpew (0x004f61f0), where the exe calls the destructor of a text that cl builds in here.
#include "GameMemory.h"
#include <list>
#include "Clock.h"
#include "File.h"
#include "GameAssert.h"
#include "HeapAllocator.h"
#include "LiveApi.h"
#include "SharedString.h"
#include "Spew.h"

class DebugSwitch;

struct SystemTime
{
    unsigned short m_year;
    unsigned short m_month;
    unsigned short m_weekday;
    unsigned short m_day;
    unsigned short m_hour;
    unsigned short m_minute;
    unsigned short m_second;
    unsigned short m_milliseconds;
};
extern "C" __declspec(dllimport) void __stdcall GetLocalTime(SystemTime* time);
extern "C" __declspec(dllimport) void __stdcall SetLastError(unsigned long error);

extern Generic::Clock* g_mainClock;                                    // 0x0126dee8

bool g_logsMessages;                                                   // 0x012790d5  whether the file is open
bool g_isSpewSilent[Adept::kNumSpewCategories];                        // 0x012791d8

namespace Adept
{
typedef std::list<SpewSource*, HeapAllocator<SpewSource*> > SpewSources;

const char* g_spewCategoryNames[kNumSpewCategories] =                  // 0x010f1f84
{
    "Comment", "PacketLog", "StatLog", "CounterStatConnection", "CounterStat", "CounterStatUpdate"
};
SpewSources* g_spewSources;                                            // 0x012790d0
static bool s_unknownD4;                                               // 0x012790d4  only set to false
static unsigned char s_unknownD8[255];                                 // 0x012790d8  one for each type of message, never read
void* g_spewFile;                                                      // 0x012791e0
SpewSource* g_messageSpew;                                             // 0x012791e4  "NULL"
double g_spewStartTime;                                                // 0x012791e8
static SpewSource* s_headerSpew;                                       // 0x012791f0
static SpewSource* s_joinLeaveSpew;                                    // 0x012791f4
static SpewSource* s_errorSpew;                                        // 0x012791f8
static SpewSource* s_voiceSpew;                                        // 0x012791fc
static SpewSource* s_timeSyncSpew;                                     // 0x01279200
SpewSource* g_packetSpew;                                              // 0x01279204
SpewSource* g_messageTypeSpew;                                         // 0x01279208
static SpewSource* s_connectionSpew;                                   // 0x0127920c

// The exe has a copy at 0x004f6d90.
__forceinline SpewSource::SpewSource(const char* name, bool isSilent, bool isListed) : m_name(name), m_isSilent(isSilent), m_isListed(isListed)
{
    g_spewSources->push_back(this);
}

// Writes the time as the last line and closes the file.
// FUNCTION: 004f5dc0 ?CloseSpewFile@Adept@@YAXXZ
void CloseSpewFile()
{
    if (g_logsMessages)
    {
        SystemTime time;
        GetLocalTime(&time);
        WriteSpew(kSpewComment, s_headerSpew, 0, "Close Spew File : %d:%d:%d %d-%d-%d", time.m_hour, time.m_minute, time.m_second,
            time.m_month, time.m_day, time.m_year);
        CloseHandle(g_spewFile);
        g_logsMessages = false;
        g_spewFile = 0;
    }
}

// Switches the messages of one category off or on.
// FUNCTION: 004f5e40 ?SilenceSpew@Adept@@YAXH_N@Z
void SilenceSpew(int category, bool isSilent)
{
    g_isSpewSilent[category] = isSilent;
}

// FUNCTION: 004f5e50 ?SetSpewBytes@Adept@@YAXH@Z
void SetSpewBytes(int value)
{
    memset(s_unknownD8, value, sizeof(s_unknownD8));
}

// Switches the messages of all categories off or on.
// FUNCTION: 004f5e70 ?SilenceAllSpew@Adept@@YAXH@Z
void SilenceAllSpew(int isSilent)
{
    memset(g_isSpewSilent, isSilent, sizeof(g_isSpewSilent));
}

// Opens the file. The first of 256 numbers that can be opened goes between name and extension.
// FUNCTION: 004f65c0 ?OpenSpewFile@Adept@@YAXABVSharedString@@@Z
void OpenSpewFile(const SharedString& path)
{
    if (g_logsMessages)
        return;
    SharedString base(path);
    base.TrimExtension();
    SharedString extension(path);
    extension.TrimToExtension();
    SharedString number;
    SharedString name;
    for (int i = 0; i < 256; i++)
    {
        Format(number, "_%d", i);
        name = base;
        name.Append(number.GetText());
        name.Append(extension.GetText());
        g_spewFile = OpenFile(FromUtf8(name), 0x40000000, 1, 0, 2, 0x8000080, 0);
        if (g_spewFile != (void*)-1)
            break;
    }
    if (g_spewFile == (void*)-1)
    {
        if (Assert_BadValue(L"Unable to open Spew file '%hs'", name.GetText()))
            __debugbreak();
    }
    if (g_spewFile != (void*)-1)
    {
        SetLastError(0);
        g_logsMessages = true;
        SystemTime time;
        GetLocalTime(&time);
        double startTime = g_mainClock->GetTime();
        g_spewStartTime = startTime;
        WriteSpew(kSpewComment, s_headerSpew, 0, "Open Spew File : %d:%d:%d %d-%d-%d  - base time %f", time.m_hour, time.m_minute,
            time.m_second, time.m_month, time.m_day, time.m_year, startTime);
    }
}

// The same for all sources of messages.
// FUNCTION: 004f6860 ?SilenceAllSpewSources@Adept@@YAX_N@Z
void SilenceAllSpewSources(bool isSilent)
{
    for (SpewSources::iterator i = g_spewSources->begin(); i != g_spewSources->end(); ++i)
        (*i)->m_isSilent = isSilent;
}

// FUNCTION: 004f6a60 ??1SpewSource@Adept@@QAE@XZ
SpewSource::~SpewSource()
{
    SpewSource* source = this;
    g_spewSources->remove(source);
}

static inline void DeleteSource(SpewSource*& source)
{
    delete source;
    source = 0;
}

// ORIGINAL BUG: the file is not closed.
// FUNCTION: 004f6b40 ?StopSpew@Adept@@YAXXZ
void StopSpew()
{
    DeleteSource(g_messageSpew);
    DeleteSource(s_headerSpew);
    DeleteSource(s_joinLeaveSpew);
    DeleteSource(s_errorSpew);
    DeleteSource(s_voiceSpew);
    DeleteSource(s_timeSyncSpew);
    DeleteSource(g_packetSpew);
    DeleteSource(g_messageTypeSpew);
    DeleteSource(s_connectionSpew);
    g_spewSources->clear();
    delete g_spewSources;
}

// The names under which the network writes.
// FUNCTION: 004f6df0 ?StartSpew@Adept@@YAXXZ
void StartSpew()
{
    g_spewSources = new (g_adeptHeapReference) SpewSources;
    memset(g_isSpewSilent, 0, sizeof(g_isSpewSilent));
    memset(s_unknownD8, 0, sizeof(s_unknownD8));
    g_messageSpew = new SpewSource("NULL", false, true);
    s_headerSpew = new SpewSource("Header", false, true);
    s_joinLeaveSpew = new SpewSource("JoinLeave", false, true);
    s_errorSpew = new SpewSource("Error", false, true);
    s_voiceSpew = new SpewSource("Voice", false, true);
    s_timeSyncSpew = new SpewSource("TimeSync", false, true);
    g_packetSpew = new SpewSource("Packet", false, true);
    g_messageTypeSpew = new SpewSource("Message", false, true);
    s_connectionSpew = new SpewSource("Connection", false, true);
    g_logsMessages = false;
    s_unknownD4 = false;
}
}

// The switches of the application stand in the same list; they are made the same way as an Adept::SpewSource.
// FUNCTION: 004f69c0 ?RemoveDebugSwitch@@YAXPAVDebugSwitch@@@Z
void RemoveDebugSwitch(DebugSwitch* debugSwitch)
{
    Adept::g_spewSources->remove((Adept::SpewSource*&)debugSwitch);
}

// Adds a switch to the list of the sources: both are the same kind of object.
// FUNCTION: 004f6d50 ?AddDebugSwitch@@YAXPAVDebugSwitch@@@Z
void AddDebugSwitch(DebugSwitch* debugSwitch)
{
    Adept::g_spewSources->push_back((Adept::SpewSource*&)debugSwitch);
}

// INSTANTIATE: template class std::list<Adept::SpewSource*, HeapAllocator<Adept::SpewSource*> >;
// INLINE: 004f6410 ?clear@?$list@PAVSpewSource@Adept@@V?$HeapAllocator@PAVSpewSource@Adept@@@@@std@@QAEXXZ
// INLINE: 004f64d0 ?_Incsize@?$list@PAVSpewSource@Adept@@V?$HeapAllocator@PAVSpewSource@Adept@@@@@std@@IAEXI@Z
// INLINE: 004f6890 ?remove@?$list@PAVSpewSource@Adept@@V?$HeapAllocator@PAVSpewSource@Adept@@@@@std@@QAEXABQAVSpewSource@Adept@@@Z
// INLINE: 004f68f0 ?_Buynode@?$list@PAVSpewSource@Adept@@V?$HeapAllocator@PAVSpewSource@Adept@@@@@std@@IAEPAU_Node@?$_List_nod@PAVSpewSource@Adept@@V?$HeapAllocator@PAVSpewSource@Adept@@@@@2@XZ
// INLINE: 004f6950 ?_Buynode@?$list@PAVSpewSource@Adept@@V?$HeapAllocator@PAVSpewSource@Adept@@@@@std@@IAEPAU_Node@?$_List_nod@PAVSpewSource@Adept@@V?$HeapAllocator@PAVSpewSource@Adept@@@@@2@PAU342@0ABQAVSpewSource@Adept@@@Z
// INLINE: 004f5e90 ?_Nextnode@?$list@PAVSpewSource@Adept@@V?$HeapAllocator@PAVSpewSource@Adept@@@@@std@@KAAAPAU_Node@?$_List_nod@PAVSpewSource@Adept@@V?$HeapAllocator@PAVSpewSource@Adept@@@@@2@PAU342@@Z
// INLINE: 004f5ea0 ?_Prevnode@?$list@PAVSpewSource@Adept@@V?$HeapAllocator@PAVSpewSource@Adept@@@@@std@@KAAAPAU_Node@?$_List_nod@PAVSpewSource@Adept@@V?$HeapAllocator@PAVSpewSource@Adept@@@@@2@PAU342@@Z
// INLINE: 004f5f30 ?_Myval@?$list@PAVSpewSource@Adept@@V?$HeapAllocator@PAVSpewSource@Adept@@@@@std@@KAAAPAVSpewSource@Adept@@PAU_Node@?$_List_nod@PAVSpewSource@Adept@@V?$HeapAllocator@PAVSpewSource@Adept@@@@@2@@Z
// INLINE: 004f5f60 ??0?$_Const_iterator@$0A@@?$list@PAVSpewSource@Adept@@V?$HeapAllocator@PAVSpewSource@Adept@@@@@std@@QAE@PAU_Node@?$_List_nod@PAVSpewSource@Adept@@V?$HeapAllocator@PAVSpewSource@Adept@@@@@2@@Z
// INLINE: 004f5f70 ?_Mynode@?$_Const_iterator@$0A@@?$list@PAVSpewSource@Adept@@V?$HeapAllocator@PAVSpewSource@Adept@@@@@std@@QBEPAU_Node@?$_List_nod@PAVSpewSource@Adept@@V?$HeapAllocator@PAVSpewSource@Adept@@@@@3@XZ
// The largest number of entries that a list of these can have.
// INLINE: 004f5f80 ?max_size@?$HeapAllocator@PAVSpewSource@Adept@@@@QBEIXZ
// INLINE: 004f6010 ??$?0PAVSpewSource@Adept@@@?$HeapAllocator@PAU_Node@?$_List_nod@PAVSpewSource@Adept@@V?$HeapAllocator@PAVSpewSource@Adept@@@@@std@@@@QAE@ABV?$HeapAllocator@PAVSpewSource@Adept@@@@@Z
// INLINE: 004f6020 ??$?0PAVSpewSource@Adept@@@?$HeapAllocator@U_Node@?$_List_nod@PAVSpewSource@Adept@@V?$HeapAllocator@PAVSpewSource@Adept@@@@@std@@@@QAE@ABV?$HeapAllocator@PAVSpewSource@Adept@@@@@Z
// INLINE: 004f6110 ??0?$_Iterator@$0A@@?$list@PAVSpewSource@Adept@@V?$HeapAllocator@PAVSpewSource@Adept@@@@@std@@QAE@PAU_Node@?$_List_nod@PAVSpewSource@Adept@@V?$HeapAllocator@PAVSpewSource@Adept@@@@@2@@Z
// INLINE: 004f6120 ??D?$_Iterator@$0A@@?$list@PAVSpewSource@Adept@@V?$HeapAllocator@PAVSpewSource@Adept@@@@@std@@QBEAAPAVSpewSource@Adept@@XZ
// INLINE: 004f6150 ??E?$_Iterator@$0A@@?$list@PAVSpewSource@Adept@@V?$HeapAllocator@PAVSpewSource@Adept@@@@@std@@QAE?AV012@H@Z
// INLINE: 004f6170 ??0?$_List_nod@PAVSpewSource@Adept@@V?$HeapAllocator@PAVSpewSource@Adept@@@@@std@@IAE@V?$HeapAllocator@PAVSpewSource@Adept@@@@@Z
// INLINE: 004f63f0 ?begin@?$list@PAVSpewSource@Adept@@V?$HeapAllocator@PAVSpewSource@Adept@@@@@std@@QAE?AV?$_Iterator@$0A@@12@XZ
// INLINE: 004f6400 ?end@?$list@PAVSpewSource@Adept@@V?$HeapAllocator@PAVSpewSource@Adept@@@@@std@@QAE?AV?$_Iterator@$0A@@12@XZ
// INLINE: 004f6470 ?erase@?$list@PAVSpewSource@Adept@@V?$HeapAllocator@PAVSpewSource@Adept@@@@@std@@QAE?AV?$_Iterator@$0A@@12@V312@@Z
// INLINE: 004f6940 ??0?$_List_ptr@PAVSpewSource@Adept@@V?$HeapAllocator@PAVSpewSource@Adept@@@@@std@@IAE@V?$HeapAllocator@PAVSpewSource@Adept@@@@@Z
// INLINE: 004f6a80 ??_GSpewSource@Adept@@QAEPAXI@Z
// INLINE: 004f6ac0 ??_G?$list@PAVSpewSource@Adept@@V?$HeapAllocator@PAVSpewSource@Adept@@@@@std@@QAEPAXI@Z
// INLINE: 004f6b00 ?push_back@?$list@PAVSpewSource@Adept@@V?$HeapAllocator@PAVSpewSource@Adept@@@@@std@@QAEXABQAVSpewSource@Adept@@@Z
// INLINE: 004f6d90 ??0SpewSource@Adept@@QAE@PBD_N1@Z
// INLINE: 004f5eb0 ??0?$HeapAllocator@PAVSpewSource@Adept@@@@QAE@XZ
// INLINE: 004f5ee0 ?destroy@?$HeapAllocator@U_Node@?$_List_nod@PAVSpewSource@Adept@@V?$HeapAllocator@PAVSpewSource@Adept@@@@@std@@@@QAEXPAU_Node@?$_List_nod@PAVSpewSource@Adept@@V?$HeapAllocator@PAVSpewSource@Adept@@@@@std@@@Z
// INLINE: 004f5f00 ??E?$_Iterator@$0A@@?$list@PAVSpewSource@Adept@@V?$HeapAllocator@PAVSpewSource@Adept@@@@@std@@QAEAAV012@XZ
// INLINE: 004f5f10 ??8?$_Const_iterator@$0A@@?$list@PAVSpewSource@Adept@@V?$HeapAllocator@PAVSpewSource@Adept@@@@@std@@QBE_NABV012@@Z
// INLINE: 004f5f40 ??0?$HeapAllocator@PAVSpewSource@Adept@@@@QAE@ABV0@@Z
// INLINE: 004f5f50 ?destroy@?$HeapAllocator@PAU_Node@?$_List_nod@PAVSpewSource@Adept@@V?$HeapAllocator@PAVSpewSource@Adept@@@@@std@@@@QAEXPAPAU_Node@?$_List_nod@PAVSpewSource@Adept@@V?$HeapAllocator@PAVSpewSource@Adept@@@@@std@@@Z
// INLINE: 004f6050 ??2SpewSource@Adept@@SAPAXI@Z
// INLINE: 004f60c0 ??E?$_Const_iterator@$0A@@?$list@PAVSpewSource@Adept@@V?$HeapAllocator@PAVSpewSource@Adept@@@@@std@@QAEAAV012@XZ
// INLINE: 004f60d0 ??9?$_Const_iterator@$0A@@?$list@PAVSpewSource@Adept@@V?$HeapAllocator@PAVSpewSource@Adept@@@@@std@@QBE_NABV012@@Z
// INLINE: 004f6100 ?deallocate@?$HeapAllocator@U_Node@?$_List_nod@PAVSpewSource@Adept@@V?$HeapAllocator@PAVSpewSource@Adept@@@@@std@@@@QAEXPAU_Node@?$_List_nod@PAVSpewSource@Adept@@V?$HeapAllocator@PAVSpewSource@Adept@@@@@std@@I@Z
// INLINE: 004f6130 ?construct@?$HeapAllocator@PAU_Node@?$_List_nod@PAVSpewSource@Adept@@V?$HeapAllocator@PAVSpewSource@Adept@@@@@std@@@@QAEXPAPAU_Node@?$_List_nod@PAVSpewSource@Adept@@V?$HeapAllocator@PAVSpewSource@Adept@@@@@std@@ABQAU234@@Z
// INLINE: 004f6160 ?max_size@?$list@PAVSpewSource@Adept@@V?$HeapAllocator@PAVSpewSource@Adept@@@@@std@@QBEIXZ
// Makes a copy of an entry in memory that is there already.
// INLINE: 004f6180 ?construct@?$HeapAllocator@PAVSpewSource@Adept@@@@QAEXPAPAVSpewSource@Adept@@ABQAV23@@Z
// INLINE: 004f6450 ??C?$_Iterator@$0A@@?$list@PAVSpewSource@Adept@@V?$HeapAllocator@PAVSpewSource@Adept@@@@@std@@QBEPAPAVSpewSource@Adept@@XZ
// INLINE: 004f64b0 ??1?$list@PAVSpewSource@Adept@@V?$HeapAllocator@PAVSpewSource@Adept@@@@@std@@QAE@XZ
// INLINE: 004f6560 ??0?$_List_val@PAVSpewSource@Adept@@V?$HeapAllocator@PAVSpewSource@Adept@@@@@std@@QAE@V?$HeapAllocator@PAVSpewSource@Adept@@@@@Z
// INLINE: 004f6570 ?allocate@?$HeapAllocator@U_Node@?$_List_nod@PAVSpewSource@Adept@@V?$HeapAllocator@PAVSpewSource@Adept@@@@@std@@@@QAEPAU_Node@?$_List_nod@PAVSpewSource@Adept@@V?$HeapAllocator@PAVSpewSource@Adept@@@@@std@@I@Z
// INLINE: 004f69e0 ??0?$list@PAVSpewSource@Adept@@V?$HeapAllocator@PAVSpewSource@Adept@@@@@std@@QAE@XZ
// INLINE: 004f6a00 ?_Tidy@?$list@PAVSpewSource@Adept@@V?$HeapAllocator@PAVSpewSource@Adept@@@@@std@@IAEXXZ
// INLINE: 004f6a20 ?_Insert@?$list@PAVSpewSource@Adept@@V?$HeapAllocator@PAVSpewSource@Adept@@@@@std@@QAEXV?$_Iterator@$0A@@12@ABQAVSpewSource@Adept@@@Z
