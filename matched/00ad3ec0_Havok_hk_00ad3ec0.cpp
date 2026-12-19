// STATUS: 96.6% exact instruction match (146/146B); eax/edx register swap
// FLAGS: /O2 /Gy
struct hkBool {
    char m_bool;
};

struct Sub28 {
    char pad00[0x14];
    unsigned short f14;
    char pad16[2];
    unsigned short f18;
};

struct Item_ad3ec0 {
    char pad00[0x1c];
    unsigned char type;
    char pad1d[0x0b];
    Sub28* sub;
};

struct State_ad3ec0 {
    char pad00[0x24];
    unsigned int cap0;
    unsigned int cur0;
    char pad2c[8];
    unsigned int cap1;
    unsigned int cur1;
    char pad3c[8];
    unsigned int cap2;
    unsigned int cur2;
};

// FUNCTION: 00ad3ec0
void Havok_hk_00ad3ec0(hkBool* out, const State_ad3ec0* st, Item_ad3ec0** items, int count) {
    unsigned int total[2];
    total[0] = st->cur0;
    total[1] = st->cur1;
    unsigned int t2 = st->cur2;
    Item_ad3ec0** end = items + count;
    while (items < end) {
        Item_ad3ec0* it = *items;
        Sub28* s = it->sub;
        t2 += s->f18 * 4;
        int idx = (it->type >= 4) ? 1 : 0;
        total[idx] += s->f14;
        ++items;
    }
    if (t2 > st->cap2 || total[0] + 4 > st->cap0 || total[1] + 4 > st->cap1) {
        out->m_bool = 0;
    } else {
        out->m_bool = 1;
    }
}
