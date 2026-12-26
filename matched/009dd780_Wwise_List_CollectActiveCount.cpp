// STATUS: MATCH
// FUNCTION: 0x009dd780
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Makes a list of the streams of a device for the monitor and returns their number; streams that are ending are marked as seen.
// NAME: Wwise::Device_CollectStreams

extern "C" {
__declspec(dllimport) void __stdcall EnterCriticalSection(void* lpCriticalSection);
__declspec(dllimport) void __stdcall LeaveCriticalSection(void* lpCriticalSection);
}

struct TaskItem {
    unsigned char pad00[0x88];
    unsigned int m_uFlags88;

    bool IsBit5() { return ((m_uFlags88 >> 5) & 1) != 0; }
    bool IsBit6() { return ((m_uFlags88 >> 6) & 1) != 0; }
    void SetBit7() { m_uFlags88 |= 0x80; }
};

struct TaskArray {
    unsigned int m_uReserved;
    TaskItem** m_pBegin;
    TaskItem** m_pEnd;

    void RemoveAll() { m_pEnd = m_pBegin; }
    int Length() { return m_pEnd - m_pBegin; }
    bool GrowArray(unsigned int uGrowBy);

    TaskItem** AddLast() {
        unsigned int uLen = m_pEnd - m_pBegin;
        if (uLen < m_uReserved || (GrowArray(8) && uLen < m_uReserved)) {
            return m_pEnd++;
        }
        return 0;
    }
};

struct Scheduler {
    unsigned char pad00[0x44];
    TaskItem** m_pBegin44;
    TaskItem** m_pEnd48;
    unsigned char m_cs4c[0x44];
    TaskArray m_vec90;

    int CollectActiveCount();
};

int Scheduler::CollectActiveCount() {
    TaskArray& vec = m_vec90;
    vec.RemoveAll();
    EnterCriticalSection(m_cs4c);
    for (TaskItem** it = m_pBegin44; it != m_pEnd48; ++it) {
        TaskItem* pItem = *it;
        if (pItem->IsBit5() && !pItem->IsBit6()) {
            (*it)->SetBit7();
        } else {
            TaskItem** ppSlot = vec.AddLast();
            if (ppSlot != 0) {
                *ppSlot = pItem;
            }
        }
    }
    int nCount = vec.Length();
    LeaveCriticalSection(m_cs4c);
    return nCount;
}
