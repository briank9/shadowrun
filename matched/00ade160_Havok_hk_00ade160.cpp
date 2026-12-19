// STATUS: 17.9%
// FUNCTION: 00ade160
// 00ade160  Havok::hk_00ade160
// SIZE: 249

typedef unsigned char hkUint8;
typedef unsigned short hkUint16;
typedef unsigned int hkUint32;

struct Entry {
    char pad[0x13];
    hkUint8 m_flags;
};

struct Block {
    hkUint16 m_0;
    hkUint16 m_2;
    hkUint16 m_4;
    hkUint16 m_6;
    char pad8[0x08];
    hkUint16 m_10;
};

struct StatInner {
    char pad[0x14];
    hkUint16 m_14;
    hkUint16 m_16;
    hkUint16 m_18;
};

struct StatOuter {
    char pad[0x28];
    StatInner* m_28;
};

struct Accum {
    char pad[0x0c];
    int m_c;
    int m_10;
    int m_14;
};

struct SubList {
    hkUint8* m_data;
    void remove(int idx) {
        typedef void (__thiscall *Fn)(SubList*, int);
        ((Fn)0x00adea10)(this, idx);
    }
};

struct hk_00ade160_Obj {
    char pad00[0x0c];
    SubList m_list;    // 0x0c
    char pad10[0x14];
    StatOuter* m_24;   // 0x24
    Block* m_28;       // 0x28
    hkUint32 m_2c;     // 0x2c

    void fn(Accum* acc, hkUint16 idx);
};

static inline void fn_aded10(Block* b, int i) {
    typedef void (__cdecl *Fn)(Block*, int);
    ((Fn)0x00aded10)(b, i);
}

static inline Block* fn_adedc0(Block* b, int n) {
    typedef Block* (__cdecl *Fn)(Block*, int);
    return ((Fn)0x00adedc0)(b, n);
}

static inline void fn_adee20(StatOuter* s, Block* oldB, Block* newB, int a) {
    typedef void (__cdecl *Fn)(StatOuter*, Block*, Block*, int);
    ((Fn)0x00adee20)(s, oldB, newB, a);
}

void hk_00ade160_Obj::fn(Accum* acc, hkUint16 idx) {
    int slot = m_list.m_data[idx];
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
    d1 += 1;
    if ((b->m_4 & 1) != 0) {
        bytes += 0x30;
    } else {
        bytes += 0x40;
    }
    d2 += 1;
    fn_aded10(b, slot);
    hkUint8* p = (hkUint8*)((int)b + (int)b->m_6 * 0x20 + slot * 0x14 + 0x3f);
    *p &= ~2;
    Block* newB = fn_adedc0(m_28, 1);
    m_28 = newB;
    m_list.remove(slot);
    if (m_24->m_28 != 0) {
        acc->m_c -= bytes;
        acc->m_10 -= d1;
        acc->m_14 -= d2;
        m_24->m_28->m_16 -= (hkUint16)d1;
        m_24->m_28->m_18 -= (hkUint16)d2;
        m_24->m_28->m_14 -= (hkUint16)bytes;
    }
    if (oldB != m_28) {
        fn_adee20(m_24, oldB, m_28, m_28->m_2);
        m_2c = m_28->m_2;
    }
    newB->m_10 |= 5;
}
