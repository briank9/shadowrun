// FLAGS: /O2 /Gy /arch:SSE2
// FUNCTION: 00570f20 ?vf0E@List@Elemental@@UAEXPAUItem@@@Z
struct HandleEntry {
    int ptr;
    int check;
};
extern HandleEntry g_HandleTable[];

struct Item {
    int pad00;
    int handle;
    int pad08;
    int pad0c;
    int owner;
};

namespace Elemental {
struct List {
    int m_owner;
    unsigned char pad08[0xc0 - 0x08];
    int* m_handles;
    int m_count;
    virtual void vf0E(Item* item);
};

void List::vf0E(Item* item) {
    int i = 0;
    for (; i < m_count; ++i) {
        int h = m_handles[i];
        HandleEntry e = g_HandleTable[h & 0xffff];
        if (e.check != h || e.ptr == 0) break;
    }
    if (item) {
        m_handles[i] = item->handle;
        item->owner = m_owner;
    } else {
        m_handles[i] = 0;
        item->owner = m_owner;
    }
}
}
