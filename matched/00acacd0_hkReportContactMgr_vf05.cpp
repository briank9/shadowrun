// FUNCTION: 0x00acacd0
// FLAGS: /O2 /Oy /Gy /GS- /EHs-c-
// STATUS: PARTIAL 33.2%

struct Body {
    char pad_0[0x10];
    signed char m_off; // +0x10
    char pad_11[0x59];
    unsigned short m_val; // +0x6a
    char pad_6c[0x168];
    short m_flag; // +0x1d4
};

struct Event {
    Body* a;
    Body* b;
    int pad_8;
    void* list;
    int arr[256];
};

struct List {
    char* end;
};

extern "C" void __cdecl hk_00acc910(void* p, Event* ev);
extern "C" void __cdecl hk_00acc3d0(Body* b, Event* ev);

struct hkReportContactMgr {
    char pad_0[0xc];
    void* m_ptr;            // +0xc
    char pad_10[0x8];
    unsigned short m_count; // +0x18

    void vf05(Body* a, Body* b, void* c, List* d);
};

void hkReportContactMgr::vf05(Body* a, Body* b, void* c, List* d) {
    if (m_count-- == 0) {
        Body* ba = (Body*)((char*)a + a->m_off);
        Body* bb = (Body*)((char*)b + b->m_off);
        unsigned short va = ba->m_val;
        unsigned short vb = bb->m_val;
        m_count = (va < vb) ? va : vb;
        Event ev;
        ev.a = a;
        ev.b = b;
        ev.list = d;
        int n = (int)(d->end - (char*)d - 0x10) / 0x30;
        for (int i = n - 1; i >= 0; --i) {
            ev.arr[i] = 0;
        }
        hk_00acc910(m_ptr, &ev);
        if (ba->m_flag != 0) {
            hk_00acc3d0(ba, &ev);
        }
        if (bb->m_flag != 0) {
            hk_00acc3d0(bb, &ev);
        }
    }
}
