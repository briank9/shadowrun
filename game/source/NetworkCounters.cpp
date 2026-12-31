// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Counts what goes through the network, and how much of it in a second.
// Left out: Update (0x004f4c10), and GetRate of a counter alone (0x004f3d50), whose matched texts need a barrier for the compiler.
#include "GameMemory.h"
#include "NetworkCounters.h"
#include "Spew.h"

extern HeapReference g_adeptHeapReference;                             // 0x01278cc4

namespace Adept
{
static NetworkCounters* s_networkCounters;                             // 0x012790c8
static int s_numUsers;                                                 // 0x012790cc

// FUNCTION: 004f3da0 ?Get@NetworkCounters@Adept@@SAPAV12@XZ
NetworkCounters* NetworkCounters::Get()
{
    return s_networkCounters;
}

// A new counter starts with nothing.
// FUNCTION: 004f4570 ??0NetworkCounter@Adept@@QAE@HABVSharedString@@@Z
NetworkCounter::NetworkCounter(int number, const SharedString& name)
{
    m_number = number;
    m_count = 0;
    m_lastCount = 0;
    m_rate = 0;
    m_lastTime = 0;
    m_interval = 1000;
    m_name = name;
}

// The function may remove the counter that it gets.
// FUNCTION: 004f4be0 ?ForEach@NetworkCounters@Adept@@QAEXP6AXPAXPAVNetworkCounter@2@@Z0@Z
void NetworkCounters::ForEach(void (*function)(void*, NetworkCounter*), void* data)
{
    Counters::iterator i = m_counters.begin();
    while (i != m_counters.end())
    {
        NetworkCounter* counter = *i;
        ++i;
        function(data, counter);
    }
}

// Removes all counters and notes the time.
// FUNCTION: 004f4f50 ?Reset@NetworkCounters@Adept@@QAEXXZ
void NetworkCounters::Reset()
{
    m_countersByNumber.clear();
    for (Counters::iterator i = m_counters.begin(); i != m_counters.end(); ++i)
        delete *i;
    m_counters.clear();
    m_startTime = GetTickCount();
}

// FUNCTION: 004f54a0 ??1NetworkCounters@Adept@@QAE@XZ
NetworkCounters::~NetworkCounters()
{
    Reset();
}

// For the end of a user; the last one takes the counters away.
// FUNCTION: 004f5780 ?StopNetworkCounters@Adept@@YAXXZ
void StopNetworkCounters()
{
    --s_numUsers;
    if (s_numUsers == 0)
    {
        delete s_networkCounters;
        s_networkCounters = 0;
    }
}

// The text for a new counter. It changes nothing; with SharedString itself cl takes the address from another place.
class CounterName : public SharedString
{
public:
    CounterName(const char* text) : SharedString(text) {}
};

// The counter with the number. A new one gets a name that says what the number stands for.
// FUNCTION: 004f57c0 ?Find@NetworkCounters@Adept@@AAEPAVNetworkCounter@2@I@Z
NetworkCounter* NetworkCounters::Find(unsigned number)
{
    NetworkCounter* added = 0;
    NetworkCounter* counter = m_countersByNumber[number];
    if (!counter)
    {
        char name[100];
        if (number < 0x100)
            sprintf_s(name, "[Connection %d]", number);
        else if (number >= kFirstMessageType && number < kFirstUpdateType)
            sprintf_s(name, "[Message %d]", number - kFirstMessageType);
        else if (number >= kFirstUpdateType)
            sprintf_s(name, "[Update %d]", number - kFirstMessageType); // ORIGINAL BUG: the number of the first message is taken off, not kFirstUpdateType
        else
            sprintf_s(name, "[??? %d]", number);
        added = new (g_adeptHeapReference) NetworkCounter(number, CounterName(name));
        counter = added;
        m_countersByNumber[number] = counter;
        m_counters.push_back(added);
    }
    return counter;
}

// Adds an amount to a counter.
// FUNCTION: 004f5940 ?Add@NetworkCounters@Adept@@QAEXHH@Z
void NetworkCounters::Add(int number, int amount)
{
    NetworkCounter* counter = Find(number);
    counter->m_count = counter->m_count + amount;
}

// Sets a counter to a value; its rate starts again.
// FUNCTION: 004f5960 ?Set@NetworkCounters@Adept@@QAEXHH@Z
void NetworkCounters::Set(int number, int count)
{
    NetworkCounter* counter = Find(number);
    counter->m_count = count;
    counter->m_rate = 0;
    counter->m_lastTime = 0;
}

// How much came in per second.
// FUNCTION: 004f5980 ?GetRate@NetworkCounters@Adept@@QAEIH@Z
unsigned NetworkCounters::GetRate(int number)
{
    return Find(number)->GetRate();
}

// FUNCTION: 004f59d0 ?GetCount@NetworkCounters@Adept@@QAEHH@Z
int NetworkCounters::GetCount(int number)
{
    return Find(number)->m_count;
}

// FUNCTION: 004f59e0 ?SetName@NetworkCounters@Adept@@QAEXHABVSharedString@@@Z
void NetworkCounters::SetName(int number, const SharedString& name)
{
    Find(number)->SetName(name);
}

// Takes back the name of the counter with the number.
// FUNCTION: 004f5a40 ?ClearName@NetworkCounters@Adept@@QAEXH@Z
void NetworkCounters::ClearName(int number)
{
    NetworkCounter* counter = Find(number);
    counter->m_name = 0;
}

// The four counters that are always there.
// FUNCTION: 004f5a60 ??0NetworkCounters@Adept@@QAE@XZ
NetworkCounters::NetworkCounters()
{
    Reset();
    SetName(kNumMessages, "packets transmitted");
    SetName(kNumBytes, "bytes transmitted");
    SetName(kNumMessagesReceived, "packets received");
    SetName(kNumBytesReceived, "bytes received");
}

// For a new user; the first one makes the counters.
// FUNCTION: 004f5d20 ?StartNetworkCounters@Adept@@YAXXZ
void StartNetworkCounters()
{
    if (!s_numUsers)
        s_networkCounters = new (g_adeptHeapReference) NetworkCounters;
    ++s_numUsers;
}
}

// INSTANTIATE: template class std::list<Adept::NetworkCounter*, HeapAllocator<Adept::NetworkCounter*> >;
// INSTANTIATE: template class std::map<int, Adept::NetworkCounter*, std::less<int>, HeapAllocator<std::pair<const int, Adept::NetworkCounter*> > >;
// INLINE: 004f4070 ?_Max@?$_Tree@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 004f4090 ?_Min@?$_Tree@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 004f40c0 ?_Dec@const_iterator@?$_Tree@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 004f4120 ?_Inc@const_iterator@?$_Tree@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 004f41c0 ??$sprintf_s@$0GE@@@YAHAAY0GE@DPBDZZ
// INLINE: 004f4420 ?_Lrotate@?$_Tree@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 004f4470 ?_Rrotate@?$_Tree@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 004f4630 ?clear@?$list@PAVNetworkCounter@Adept@@V?$HeapAllocator@PAVNetworkCounter@Adept@@@@@std@@QAEXXZ
// INLINE: 004f4700 ?_Erase@?$_Tree@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 004f4740 ?_Incsize@?$list@PAVNetworkCounter@Adept@@V?$HeapAllocator@PAVNetworkCounter@Adept@@@@@std@@IAEXI@Z
// INLINE: 004f4860 ?erase@?$_Tree@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@@Z
// INLINE: 004f4cd0 ?_Buynode@?$list@PAVNetworkCounter@Adept@@V?$HeapAllocator@PAVNetworkCounter@Adept@@@@@std@@IAEPAU_Node@?$_List_nod@PAVNetworkCounter@Adept@@V?$HeapAllocator@PAVNetworkCounter@Adept@@@@@2@XZ
// INLINE: 004f4d30 ?_Buynode@?$list@PAVNetworkCounter@Adept@@V?$HeapAllocator@PAVNetworkCounter@Adept@@@@@std@@IAEPAU_Node@?$_List_nod@PAVNetworkCounter@Adept@@V?$HeapAllocator@PAVNetworkCounter@Adept@@@@@2@PAU342@0ABQAVNetworkCounter@Adept@@@Z
// INLINE: 004f4da0 ?erase@?$_Tree@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@0@Z
// INLINE: 004f4e70 ?_Buynode@?$_Tree@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@std@@IAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@2@XZ
// INLINE: 004f4ee0 ?_Buynode@?$_Tree@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@std@@IAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@2@PAU342@00ABU?$pair@$$CBHPAVNetworkCounter@Adept@@@2@D@Z
// INLINE: 004f5100 ?_Insert@?$_Tree@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@std@@IAE?AViterator@12@_NPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@2@ABU?$pair@$$CBHPAVNetworkCounter@Adept@@@2@@Z
// INLINE: 004f53a0 ?insert@?$_Tree@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@std@@QAE?AU?$pair@Viterator@?$_Tree@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@std@@_N@2@ABU?$pair@$$CBHPAVNetworkCounter@Adept@@@2@@Z
// INLINE: 004f5570 ?insert@?$_Tree@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@ABU?$pair@$$CBHPAVNetworkCounter@Adept@@@2@@Z
// INLINE: 004f5710 ??A?$map@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@@std@@QAEAAPAVNetworkCounter@Adept@@ABH@Z
// INLINE: 004f3db0 ?_Nextnode@?$list@PAVNetworkCounter@Adept@@V?$HeapAllocator@PAVNetworkCounter@Adept@@@@@std@@KAAAPAU_Node@?$_List_nod@PAVNetworkCounter@Adept@@V?$HeapAllocator@PAVNetworkCounter@Adept@@@@@2@PAU342@@Z
// INLINE: 004f3dc0 ?_Prevnode@?$list@PAVNetworkCounter@Adept@@V?$HeapAllocator@PAVNetworkCounter@Adept@@@@@std@@KAAAPAU_Node@?$_List_nod@PAVNetworkCounter@Adept@@V?$HeapAllocator@PAVNetworkCounter@Adept@@@@@2@PAU342@@Z
// INLINE: 004f3e60 ??0?$_Const_iterator@$0A@@?$list@PAVNetworkCounter@Adept@@V?$HeapAllocator@PAVNetworkCounter@Adept@@@@@std@@QAE@XZ
// INLINE: 004f3e70 ??E?$_Const_iterator@$0A@@?$list@PAVNetworkCounter@Adept@@V?$HeapAllocator@PAVNetworkCounter@Adept@@@@@std@@QAEAAV012@XZ
// INLINE: 004f3ea0 ??8?$_Const_iterator@$0A@@?$list@PAVNetworkCounter@Adept@@V?$HeapAllocator@PAVNetworkCounter@Adept@@@@@std@@QBE_NABV012@@Z
// INLINE: 004f3ec0 ?_Mynode@?$_Const_iterator@$0A@@?$list@PAVNetworkCounter@Adept@@V?$HeapAllocator@PAVNetworkCounter@Adept@@@@@std@@QBEPAU_Node@?$_List_nod@PAVNetworkCounter@Adept@@V?$HeapAllocator@PAVNetworkCounter@Adept@@@@@3@XZ
// INLINE: 004f3f00 ??0?$HeapAllocator@PAVNetworkCounter@Adept@@@@QAE@ABV0@@Z
// INLINE: 004f3f10 ?destroy@?$HeapAllocator@U_Node@?$_List_nod@PAVNetworkCounter@Adept@@V?$HeapAllocator@PAVNetworkCounter@Adept@@@@@std@@@@QAEXPAU_Node@?$_List_nod@PAVNetworkCounter@Adept@@V?$HeapAllocator@PAVNetworkCounter@Adept@@@@@std@@@Z
// INLINE: 004f3f20 ?_Isnil@?$_Tree@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@std@@KAAADPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 004f3f30 ?_Left@?$_Tree@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@std@@KAAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 004f3f40 ?_Parent@?$_Tree@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@std@@KAAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 004f3f50 ?_Right@?$_Tree@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@std@@KAAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 004f3f60 ?_Myval@?$_Tree@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@std@@KAAAU?$pair@$$CBHPAVNetworkCounter@Adept@@@2@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 004f3f70 ?size@?$_Tree@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@std@@QBEIXZ
// INLINE: 004f3f80 ?_Kfn@?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@SAABHABU?$pair@$$CBHPAVNetworkCounter@Adept@@@2@@Z
// INLINE: 004f3f90 ??0?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@QAE@ABV0@@Z
// INLINE: 004f3fa0 ?destroy@?$HeapAllocator@U_Node@?$_Tree_nod@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@std@@@@QAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@std@@@Z
// INLINE: 004f3fb0 ?destroy@?$HeapAllocator@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@std@@@@QAEXPAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@std@@@Z
// INLINE: 004f3fe0 ??Dconst_iterator@?$_Tree@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@std@@QBEABU?$pair@$$CBHPAVNetworkCounter@Adept@@@2@XZ
// INLINE: 004f3ff0 ?_Color@?$_Tree@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@std@@KAAADPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 004f4000 ??0const_iterator@?$_Tree@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@std@@QAE@XZ
// INLINE: 004f4010 ??0const_iterator@?$_Tree@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@std@@QAE@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 004f4040 ??0?$pair@Viterator@?$_Tree@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@std@@_N@std@@QAE@ABViterator@?$_Tree@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@1@AB_N@Z
// INLINE: 004f40b0 ?max_size@?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@QBEIXZ
// INLINE: 004f4170 ??0_Node@?$_Tree_nod@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@std@@QAE@PAU012@00ABU?$pair@$$CBHPAVNetworkCounter@Adept@@@2@D@Z
// INLINE: 004f41e0 ??$?0PAVNetworkCounter@Adept@@@?$HeapAllocator@PAU_Node@?$_List_nod@PAVNetworkCounter@Adept@@V?$HeapAllocator@PAVNetworkCounter@Adept@@@@@std@@@@QAE@ABV?$HeapAllocator@PAVNetworkCounter@Adept@@@@@Z
// INLINE: 004f41f0 ??$?0U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@?$HeapAllocator@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@std@@@@QAE@ABV?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@@Z
// INLINE: 004f4200 ??$?0PAVNetworkCounter@Adept@@@?$HeapAllocator@U_Node@?$_List_nod@PAVNetworkCounter@Adept@@V?$HeapAllocator@PAVNetworkCounter@Adept@@@@@std@@@@QAE@ABV?$HeapAllocator@PAVNetworkCounter@Adept@@@@@Z
// INLINE: 004f4210 ??$?0U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@?$HeapAllocator@U_Node@?$_Tree_nod@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@std@@@@QAE@ABV?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@@Z
// INLINE: 004f4220 ??0?$_Iterator@$0A@@?$list@PAVNetworkCounter@Adept@@V?$HeapAllocator@PAVNetworkCounter@Adept@@@@@std@@QAE@XZ
// INLINE: 004f4230 ??E?$_Iterator@$0A@@?$list@PAVNetworkCounter@Adept@@V?$HeapAllocator@PAVNetworkCounter@Adept@@@@@std@@QAEAAV012@XZ
// INLINE: 004f4290 ?_Key@?$_Tree@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@std@@KAABHPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 004f42a0 ?_Lmost@?$_Tree@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@std@@IBEAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@2@XZ
// INLINE: 004f42b0 ?_Rmost@?$_Tree@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@std@@IBEAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@2@XZ
// INLINE: 004f42c0 ?_Root@?$_Tree@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@std@@IBEAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@2@XZ
// INLINE: 004f42f0 ??Diterator@?$_Tree@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@std@@QBEAAU?$pair@$$CBHPAVNetworkCounter@Adept@@@2@XZ
// INLINE: 004f4320 ?_Lbound@?$_Tree@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@std@@IBEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@2@ABH@Z
// INLINE: 004f4360 ??0iterator@?$_Tree@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@std@@QAE@XZ
// INLINE: 004f4370 ??0iterator@?$_Tree@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@std@@QAE@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 004f4390 ??0?$_List_nod@PAVNetworkCounter@Adept@@V?$HeapAllocator@PAVNetworkCounter@Adept@@@@@std@@IAE@V?$HeapAllocator@PAVNetworkCounter@Adept@@@@@Z
// INLINE: 004f4410 ?max_size@?$_Tree@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@std@@QBEIXZ
// INLINE: 004f44d0 ??Econst_iterator@?$_Tree@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 004f44e0 ??Fconst_iterator@?$_Tree@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 004f4610 ?begin@?$list@PAVNetworkCounter@Adept@@V?$HeapAllocator@PAVNetworkCounter@Adept@@@@@std@@QAE?AV?$_Iterator@$0A@@12@XZ
// INLINE: 004f4620 ?end@?$list@PAVNetworkCounter@Adept@@V?$HeapAllocator@PAVNetworkCounter@Adept@@@@@std@@QAE?AV?$_Iterator@$0A@@12@XZ
// INLINE: 004f46c0 ?end@?$_Tree@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@XZ
// INLINE: 004f46d0 ?lower_bound@?$_Tree@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@ABH@Z
// INLINE: 004f47d0 ??0?$_List_ptr@PAVNetworkCounter@Adept@@V?$HeapAllocator@PAVNetworkCounter@Adept@@@@@std@@IAE@V?$HeapAllocator@PAVNetworkCounter@Adept@@@@@Z
// INLINE: 004f4b10 ??0?$_Tree_ptr@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@std@@IAE@ABU?$less@H@1@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@@Z
// INLINE: 004f4b20 ??Eiterator@?$_Tree@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@std@@QAE?AV012@H@Z
// INLINE: 004f4d20 ??0?$_List_val@PAVNetworkCounter@Adept@@V?$HeapAllocator@PAVNetworkCounter@Adept@@@@@std@@QAE@V?$HeapAllocator@PAVNetworkCounter@Adept@@@@@Z
// INLINE: 004f4e60 ??0?$_Tree_val@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@std@@IAE@ABU?$less@H@1@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@@Z
// INLINE: 004f5010 ??0?$list@PAVNetworkCounter@Adept@@V?$HeapAllocator@PAVNetworkCounter@Adept@@@@@std@@QAE@XZ
// INLINE: 004f5090 ?_Tidy@?$_Tree@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@std@@IAEXXZ
// INLINE: 004f5330 ??1?$_Tree@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@std@@QAE@XZ
// INLINE: 004f5460 ??1?$map@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@@std@@QAE@XZ
// INLINE: 004f5540 ??0?$map@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@@std@@QAE@XZ
// INLINE: 004f3dd0 ??0?$HeapAllocator@PAVNetworkCounter@Adept@@@@QAE@XZ
// INLINE: 004f3e00 ?destroy@?$HeapAllocator@PAU_Node@?$_List_nod@PAVNetworkCounter@Adept@@V?$HeapAllocator@PAVNetworkCounter@Adept@@@@@std@@@@QAEXPAPAU_Node@?$_List_nod@PAVNetworkCounter@Adept@@V?$HeapAllocator@PAVNetworkCounter@Adept@@@@@std@@@Z
// INLINE: 004f3e20 ??0?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@QAE@XZ
// INLINE: 004f3e80 ??8const_iterator@?$_Tree@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@std@@QBE_NABV012@@Z
// INLINE: 004f3ed0 ??0?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@QAE@ABHABQAVNetworkCounter@Adept@@@Z
// INLINE: 004f3ef0 ?_Myval@?$list@PAVNetworkCounter@Adept@@V?$HeapAllocator@PAVNetworkCounter@Adept@@@@@std@@KAAAPAVNetworkCounter@Adept@@PAU_Node@?$_List_nod@PAVNetworkCounter@Adept@@V?$HeapAllocator@PAVNetworkCounter@Adept@@@@@2@@Z
// INLINE: 004f3fc0 ??0?$_Const_iterator@$0A@@?$list@PAVNetworkCounter@Adept@@V?$HeapAllocator@PAVNetworkCounter@Adept@@@@@std@@QAE@PAU_Node@?$_List_nod@PAVNetworkCounter@Adept@@V?$HeapAllocator@PAVNetworkCounter@Adept@@@@@2@@Z
// INLINE: 004f3fd0 ?_Mynode@const_iterator@?$_Tree@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@std@@QBEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@3@XZ
// INLINE: 004f4020 ??9?$_Const_iterator@$0A@@?$list@PAVNetworkCounter@Adept@@V?$HeapAllocator@PAVNetworkCounter@Adept@@@@@std@@QBE_NABV012@@Z
// The largest number of entries that a list of these can have.
// INLINE: 004f4060 ?max_size@?$HeapAllocator@PAVNetworkCounter@Adept@@@@QBEIXZ
// INLINE: 004f41b0 ??0?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@QAE@U?$less@H@1@@Z
// INLINE: 004f4240 ??9const_iterator@?$_Tree@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@std@@QBE_NABV012@@Z
// INLINE: 004f4280 ?deallocate@?$HeapAllocator@U_Node@?$_List_nod@PAVNetworkCounter@Adept@@V?$HeapAllocator@PAVNetworkCounter@Adept@@@@@std@@@@QAEXPAU_Node@?$_List_nod@PAVNetworkCounter@Adept@@V?$HeapAllocator@PAVNetworkCounter@Adept@@@@@std@@I@Z
// INLINE: 004f42d0 ??0?$_Iterator@$0A@@?$list@PAVNetworkCounter@Adept@@V?$HeapAllocator@PAVNetworkCounter@Adept@@@@@std@@QAE@PAU_Node@?$_List_nod@PAVNetworkCounter@Adept@@V?$HeapAllocator@PAVNetworkCounter@Adept@@@@@2@@Z
// INLINE: 004f42e0 ??D?$_Const_iterator@$0A@@?$list@PAVNetworkCounter@Adept@@V?$HeapAllocator@PAVNetworkCounter@Adept@@@@@std@@QBEABQAVNetworkCounter@Adept@@XZ
// INLINE: 004f4300 ?construct@?$HeapAllocator@PAU_Node@?$_List_nod@PAVNetworkCounter@Adept@@V?$HeapAllocator@PAVNetworkCounter@Adept@@@@@std@@@@QAEXPAPAU_Node@?$_List_nod@PAVNetworkCounter@Adept@@V?$HeapAllocator@PAVNetworkCounter@Adept@@@@@std@@ABQAU234@@Z
// INLINE: 004f4350 ?deallocate@?$HeapAllocator@U_Node@?$_Tree_nod@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@std@@@@QAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@std@@I@Z
// INLINE: 004f4380 ?max_size@?$list@PAVNetworkCounter@Adept@@V?$HeapAllocator@PAVNetworkCounter@Adept@@@@@std@@QBEIXZ
// Makes a copy of an entry in memory that is there already.
// INLINE: 004f43a0 ?construct@?$HeapAllocator@PAVNetworkCounter@Adept@@@@QAEXPAPAVNetworkCounter@Adept@@ABQAV23@@Z
// INLINE: 004f44f0 ??0?$_Tree_nod@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@std@@IAE@ABU?$less@H@1@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@@Z
// INLINE: 004f4500 ?construct@?$HeapAllocator@PAU_Node@?$_Tree_nod@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@std@@@@QAEXPAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@std@@ABQAU234@@Z
// INLINE: 004f45e0 ??1NetworkCounter@Adept@@QAE@XZ
// INLINE: 004f4670 ??D?$_Iterator@$0A@@?$list@PAVNetworkCounter@Adept@@V?$HeapAllocator@PAVNetworkCounter@Adept@@@@@std@@QBEAAPAVNetworkCounter@Adept@@XZ
// INLINE: 004f46a0 ??1?$list@PAVNetworkCounter@Adept@@V?$HeapAllocator@PAVNetworkCounter@Adept@@@@@std@@QAE@XZ
// INLINE: 004f47e0 ?allocate@?$HeapAllocator@U_Node@?$_List_nod@PAVNetworkCounter@Adept@@V?$HeapAllocator@PAVNetworkCounter@Adept@@@@@std@@@@QAEPAU_Node@?$_List_nod@PAVNetworkCounter@Adept@@V?$HeapAllocator@PAVNetworkCounter@Adept@@@@@std@@I@Z
// INLINE: 004f4830 ?begin@?$_Tree@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@XZ
// INLINE: 004f4840 ??Eiterator@?$_Tree@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 004f4850 ??Fiterator@?$_Tree@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 004f4b40 ?allocate@?$HeapAllocator@U_Node@?$_Tree_nod@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@std@@@@QAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@std@@I@Z
// INLINE: 004f4b90 ??_GNetworkCounter@Adept@@QAEPAXI@Z
// INLINE: 004f4c80 ?clear@?$_Tree@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 004f5030 ?_Tidy@?$list@PAVNetworkCounter@Adept@@V?$HeapAllocator@PAVNetworkCounter@Adept@@@@@std@@IAEXXZ
// INLINE: 004f5050 ?_Insert@?$list@PAVNetworkCounter@Adept@@V?$HeapAllocator@PAVNetworkCounter@Adept@@@@@std@@QAEXV?$_Iterator@$0A@@12@ABQAVNetworkCounter@Adept@@@Z
// INLINE: 004f50d0 ?_Init@?$_Tree@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@std@@IAEXXZ
// INLINE: 004f52f0 ?push_back@?$list@PAVNetworkCounter@Adept@@V?$HeapAllocator@PAVNetworkCounter@Adept@@@@@std@@QAEXABQAVNetworkCounter@Adept@@@Z
// INLINE: 004f5370 ??0?$_Tree@V?$_Tmap_traits@HPAVNetworkCounter@Adept@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@$0A@@std@@@std@@QAE@ABU?$less@H@1@ABV?$HeapAllocator@U?$pair@$$CBHPAVNetworkCounter@Adept@@@std@@@@@Z
// INLINE: 004f56e0 ??_GNetworkCounters@Adept@@QAEPAXI@Z
