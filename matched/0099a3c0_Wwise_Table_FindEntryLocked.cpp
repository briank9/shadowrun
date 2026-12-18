// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0099a3c0
// STATUS: 64.6%
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
struct Entry {
    int key;
    int pad4;
    int data[8];
};
struct Table {
    int pad0;
    int pad4;
    Entry* m_begin;
    Entry* m_end;
    char m_cs[0x18];
    int* FindEntryLocked(int key);
};
int* Table::FindEntryLocked(int key) {
    EnterCriticalSection(m_cs);
    Entry* p = m_begin;
    Entry* end = m_end;
    if (p != end) {
        do {
            if (p->key == key)
                break;
            ++p;
        } while (p != end);
        if (p != end && p->data != 0) {
            LeaveCriticalSection(m_cs);
            return p->data;
        }
    }
    LeaveCriticalSection(m_cs);
    return 0;
}
