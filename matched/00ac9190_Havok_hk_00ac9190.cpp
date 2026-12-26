// STATUS: MATCH
// FUNCTION: 00ac9190
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Physics] Destroys the list of kept orders with its critical section and its arrays.
// NAME: hkWorldOperationQueue_dtor
extern "C" {
    __declspec(dllimport) void __stdcall DeleteCriticalSection(void*);
    __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
}

extern unsigned long DAT_0195b754;
extern void* DAT_0195b8e8;

struct AC91_Lock {
    void __thiscall lock();
    void __thiscall unlock(int count);
};
extern AC91_Lock DAT_0195b8f0;

struct AC91_Mem {
    void __thiscall freeBlock(void* p, int size, int tag);
};

struct AC91_Link {
    int pad00;
    AC91_Link* prev;
    AC91_Link* next;
};

struct AC91_Node {
    void* m_data0;
    int m_size0;
    int m_cap0;
    int pad0c;
    void* m_data1;
    int m_size1;
    int m_cap1;
    int pad1c;
    AC91_Link m_link;
    char m_cs[24];

    void __thiscall destroy();
};

void __thiscall AC91_Node::destroy() {
    DeleteCriticalSection(m_cs);
    DAT_0195b8f0.lock();
    if (m_link.prev) {
        m_link.prev->next = m_link.next;
    } else {
        DAT_0195b8e8 = m_link.next;
    }
    if (m_link.next) {
        m_link.next->prev = m_link.prev;
    }
    DAT_0195b8f0.unlock(1);

    if ((m_cap1 & 0x80000000) == 0) {
        int cap = m_cap1 & 0x3fffffff;
        AC91_Mem* m = (AC91_Mem*)TlsGetValue(DAT_0195b754);
        m->freeBlock(m_data1, cap * 20, 0x15);
    }
    if ((m_cap0 & 0x80000000) == 0) {
        int cap = m_cap0 & 0x3fffffff;
        AC91_Mem* m = (AC91_Mem*)TlsGetValue(DAT_0195b754);
        m->freeBlock(m_data0, cap * 20, 0x15);
    }
}
