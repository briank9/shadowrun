// FUNCTION: 00b275e0
// FLAGS: /O2 /Ob2

struct Endpoint {
    unsigned short m_value;
    unsigned short m_bpIdx;
};

struct Bp {
    unsigned short m_min0;
    unsigned short m_min1;
    unsigned short m_max0;
    unsigned short m_max1;
    unsigned short m_min2;
    unsigned short m_max2;
    unsigned int m_payload;
};

struct Pair {
    unsigned int m_a;
    unsigned int m_b;
};

struct PairArray {
    Pair* m_data;
    int m_size;
    int m_capacityAndFlags;
};

struct SweepObj {
    char pad00[0x88];
    Endpoint* m_markers;
};

extern void hkArray_grow(void* arr, int elemSize);

static inline void addPair(PairArray* arr, unsigned int a, unsigned int b) {
    if (arr->m_size == (arr->m_capacityAndFlags & 0x3fffffff)) {
        hkArray_grow(arr, 8);
    }
    Pair& p = arr->m_data[arr->m_size++];
    p.m_a = a;
    p.m_b = b;
}

static inline int overlapYZ(const Bp* a, const Bp* b) {
    unsigned short d0 = (unsigned short)(a->m_max1 - b->m_min1);
    unsigned short d1 = (unsigned short)(a->m_max2 - b->m_min2);
    unsigned short d2 = (unsigned short)(b->m_max2 - a->m_min2);
    unsigned short d3 = (unsigned short)(b->m_max1 - a->m_min1);
    return ((d0 | d1 | d2 | d3) & 0x8000) == 0;
}

void __cdecl Havok_FUN_00b275e0(
    SweepObj* sweep,
    Bp* bps,
    Bp* bp,
    unsigned int bpIdx,
    unsigned int newMin0,
    unsigned int newMax0,
    PairArray* newPairs,
    PairArray* delPairs)
{
    {
        unsigned short idx = bp->m_min0;
        Endpoint* p = sweep->m_markers + idx;
        while (newMin0 < p[-1].m_value) {
            Endpoint prev = p[-1];
            Bp* other = bps + prev.m_bpIdx;
            *p = prev;
            if (prev.m_value & 1) {
                other->m_max0 = idx;
                if (overlapYZ(bp, other)) {
                    addPair(newPairs, bp->m_payload, other->m_payload);
                }
            } else {
                other->m_min0 = idx;
            }
            p--;
            p->m_bpIdx = (unsigned short)bpIdx;
            idx--;
        }
        bp->m_min0 = idx;
        p->m_value = (unsigned short)newMin0;
    }

    {
        unsigned short idx = bp->m_max0;
        Endpoint* p = sweep->m_markers + idx + 1;
        unsigned short delta = 0;
        while (newMax0 > p->m_value) {
            Endpoint next = *p;
            Bp* other = bps + next.m_bpIdx;
            delta++;
            p[-1] = next;
            p->m_bpIdx = (unsigned short)bpIdx;
            if ((next.m_value & 1) == 0) {
                other->m_min0--;
                if (overlapYZ(bp, other)) {
                    addPair(newPairs, bp->m_payload, other->m_payload);
                }
            } else {
                other->m_max0--;
            }
            p++;
        }
        bp->m_max0 += delta;
    }

    {
        unsigned short idx = bp->m_max0;
        Endpoint* p = sweep->m_markers + idx;
        unsigned short delta = 0;
        while (newMax0 < p[-1].m_value) {
            Endpoint prev = p[-1];
            Bp* other = bps + prev.m_bpIdx;
            delta--;
            p--;
            p[1] = prev;
            p->m_bpIdx = (unsigned short)bpIdx;
            if ((prev.m_value & 1) == 0) {
                other->m_min0++;
                if (overlapYZ(bp, other)) {
                    addPair(delPairs, bp->m_payload, other->m_payload);
                }
            } else {
                other->m_max0++;
            }
        }
        bp->m_max0 += delta;
        p->m_value = (unsigned short)newMax0;
    }

    {
        unsigned short idx = bp->m_min0;
        Endpoint* p = sweep->m_markers + idx + 1;
        unsigned short delta = 0;
        while (newMin0 > p->m_value) {
            Endpoint next = *p;
            Bp* other = bps + next.m_bpIdx;
            delta++;
            p[-1] = next;
            p->m_bpIdx = (unsigned short)bpIdx;
            if (next.m_value & 1) {
                other->m_max0--;
                if (overlapYZ(bp, other)) {
                    addPair(delPairs, bp->m_payload, other->m_payload);
                }
            } else {
                other->m_min0--;
            }
            p++;
        }
        bp->m_min0 += delta;
        p[-1].m_value = (unsigned short)newMin0;
    }
}
