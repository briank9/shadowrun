// STATUS: MATCH
// FUNCTION: 00bda470
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Core] Destructor of the job queue of Havok: frees the queues, the semaphores and the lock.
// NAME: hkJobQueue_dtor
extern "C" {
    __declspec(dllimport) void __stdcall DeleteCriticalSection(void*);
    __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
}

extern unsigned long DAT_0195b754;
extern void* DAT_0195b8e8;

struct BDA4_Lock {
    void __thiscall lock();
    void __thiscall unlock(int count);
};
extern BDA4_Lock DAT_0195b8f0;

struct BDA4_Handle {
    void __thiscall close();
};

struct BDA4_Sub {
    BDA4_Sub* m_next;
    void __thiscall destroy();
};

struct BDA4_Mem {
    char pad00[0x34];
    int m_34;
    char pad38[0x30];
    BDA4_Sub* m_68;
    int m_6c;

    void __thiscall grow(int a, int b);
};

struct BDA4_Node {
    int pad00;
    BDA4_Node* m_prev;
    BDA4_Node* m_next;
    char m_cs[0x34];
    BDA4_Sub* m_sub;
    char pad44[0x3c];
    BDA4_Handle m_h0;
    char pad81[0x7f];
    BDA4_Handle m_h1;
    char pad101[0x7f];
    BDA4_Handle m_h2;

    void __thiscall destroy();
};

void __thiscall BDA4_Node::destroy() {
    BDA4_Sub* s = m_sub;
    if (s) {
        s->destroy();
        BDA4_Mem* m = (BDA4_Mem*)TlsGetValue(DAT_0195b754);
        if (m->m_6c >= m->m_34) {
            m->grow(6, 0);
        }
        m->m_6c++;
        s->m_next = m->m_68;
        m->m_68 = s;
    }
    m_h2.close();
    m_h1.close();
    m_h0.close();
    DeleteCriticalSection(m_cs);
    DAT_0195b8f0.lock();
    if (m_prev) {
        m_prev->m_next = m_next;
    } else {
        DAT_0195b8e8 = m_next;
    }
    if (m_next) {
        m_next->m_prev = m_prev;
    }
    DAT_0195b8f0.unlock(1);
}
