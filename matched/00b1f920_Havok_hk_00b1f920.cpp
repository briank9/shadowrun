// STATUS: MATCH
// FUNCTION: 00b1f920
// FLAGS: /O2 /Gy /EHsc /MD
// DOES: [Physics] Two boxes no longer overlap: adds the pair to the list of ended ones, or takes the object out of the list of a marker.
// NAME: hk3AxisSweep_endOverlap

struct PairB1F {
    unsigned int a;
    unsigned int b;
};

extern void hkArrayUtil_reserveMore(void* arr, int elemSize);

struct hkArrayPair {
    PairB1F* m_data;
    int m_size;
    int m_capacityAndFlags;

    PairB1F& expandOne() {
        if (m_size == (m_capacityAndFlags & 0x3fffffff)) {
            hkArrayUtil_reserveMore(this, sizeof(PairB1F));
        }
        return m_data[m_size++];
    }
};

struct EntryB1F {
    int pad;
    short* m_data;
    int m_size;

    void removeAt(int idx) {
        m_size--;
        m_data[idx] = m_data[m_size];
    }
};

struct ObjB1F {
    int pad[3];
    unsigned int m_flags;
};

void __fastcall Havok_hk_00b1f920(char* base, ObjB1F* objA, int id, ObjB1F* objB, hkArrayPair* out)
{
    unsigned int f = objB->m_flags;
    if ((f & 1) == 0) {
        PairB1F& p = out->expandOne();
        p.a = objA->m_flags;
        p.b = objB->m_flags;
        return;
    }
    EntryB1F* e = (EntryB1F*)(base + (f & ~1u));
    int const& n = e->m_size;
    int idx = 0;
    if (n > 0) {
        short* s = e->m_data;
        do {
            if (*s == (short)id) {
                goto found;
            }
            idx++;
            s++;
        } while (idx < n);
    }
    idx = -1;
found:
    e->removeAt(idx);
}
