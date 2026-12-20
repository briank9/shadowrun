// STATUS: 22.5%
// FUNCTION: 00ade160
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-
typedef unsigned char hkUint8;
typedef unsigned short hkUint16;
typedef unsigned int hkUint32;
struct Block {
    hkUint16 m_0, m_2, m_4, m_6;
    char pad8[0x08];
    hkUint16 m_10;
};
struct StatInner {
    char pad[0x14];
    hkUint16 m_14, m_16, m_18;
};
struct StatOuter {
    char pad[0x28];
    StatInner* m_28;
};
struct Accum {
    char pad[0x0c];
    int m_c, m_10, m_14;
};
struct SubList {
    hkUint8* m_data;
    void remove(int idx);
};
struct hk_00ade160_Obj {
    char pad00[0x0c];
    SubList m_list;
    char pad10[0x14];
    StatOuter* m_24;
    Block* m_28;
    hkUint32 m_2c;
    void fn(Accum* acc, hkUint16 idx);
};
extern "C" void __cdecl fn_aded10(Block* b, int i);
extern "C" Block* __cdecl fn_adedc0(Block* b, int n);
extern "C" void __cdecl fn_adee20(StatOuter* s, Block* oldB, Block* newB, int a);
void hk_00ade160_Obj::fn(Accum* acc, hkUint16 idx) {
    hkUint32 slot = m_list.m_data[idx];
    m_list.m_data[idx] = 0xff;
    Block* b = m_28;
    Block* oldB = m_28;
    int bytes = 0;
    int d1 = 0;
    int d2 = 0;
    if (b->m_4 == 2) {
        bytes = 0x20;
        d1 = 1;
        d2 = 1;
    }
    d1++;
    if (b->m_4 & 1) {
        bytes += 0x30;
    } else {
        bytes += 0x40;
    }
    d2++;
    fn_aded10(b, slot);
    hkUint8* p = (hkUint8*)((hkUint8*)b + b->m_6 * 0x20 + slot * 0x14 + 0x3f);
    *p &= ~2;
    Block* newB = fn_adedc0(m_28, 1);
    m_28 = newB;
    m_list.remove(slot);
    if (m_24->m_28) {
        acc->m_c -= bytes;
        acc->m_10 -= d1;
        acc->m_14 -= d2;
        StatInner* si = m_24->m_28;
        si->m_16 -= (hkUint16)d1;
        si->m_18 -= (hkUint16)d2;
        si->m_14 -= (hkUint16)bytes;
    }
    if (oldB != m_28) {
        fn_adee20(m_24, oldB, m_28, m_28->m_2);
        m_2c = m_28->m_2;
    }
    newB->m_10 |= 5;
}
