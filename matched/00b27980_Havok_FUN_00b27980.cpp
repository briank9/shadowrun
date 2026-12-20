// STATUS: PARTIAL (5.1%)
// FUNCTION: 0x00b27980
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-

struct hkBpMarker {
    unsigned short m_value;
    unsigned short m_nodeIdx;
};

struct hkBpAxis {
    char pad00[0x94];
    hkBpMarker* m_markers; // +0x94
};

struct hkBpPair {
    unsigned int a;
    unsigned int b;
};

struct hkBpPairArray {
    hkBpPair* m_data;
    int m_size;
    int m_capacityAndFlags;
};

extern "C" void __cdecl hkArrayBase_reserveMore(hkBpPairArray* arr, int elemSize);

static __forceinline void pushPair(hkBpPairArray* arr, unsigned int a, unsigned int b) {
    if (arr->m_size == (arr->m_capacityAndFlags & 0x3fffffff)) {
        hkArrayBase_reserveMore(arr, 8);
    }
    hkBpPair* p = arr->m_data + arr->m_size++;
    p->a = a;
    p->b = b;
}

struct hkBpNode16 {
    unsigned short min0; // +0x00
    unsigned short pos0; // +0x02
    unsigned short max0; // +0x04
    unsigned short pos1; // +0x06
    unsigned short min1; // +0x08
    unsigned short max1; // +0x0a
    unsigned int user;   // +0x0c
};

static __forceinline unsigned int notOverlapOther(const hkBpNode16& a, const hkBpNode16& b) {
    unsigned short d0 = (unsigned short)(b.max1 - a.min1);
    unsigned short d1 = (unsigned short)(a.max1 - b.min1);
    unsigned short d2 = (unsigned short)(b.max0 - a.min0);
    unsigned short d3 = (unsigned short)(a.max0 - b.min0);
    unsigned short combined = (unsigned short)(d1 | d0 | d2 | d3);
    return ((unsigned int)combined) & 0x8000u;
}

extern "C" void __cdecl hk3AxisSweep_updateMarker(
    hkBpAxis* axis,
    hkBpNode16* nodes,
    hkBpNode16* cur,
    unsigned int nodeIdx,
    unsigned int newMin,
    unsigned int newMax,
    hkBpPairArray* newPairs,
    hkBpPairArray* removedPairs)
{
    // Loop 1: min moving down
    int pos = cur->pos0;
    hkBpMarker* m = axis->m_markers + pos;
    if (newMin < m[-1].m_value) {
        do {
            unsigned short val = m[-1].m_value;
            unsigned short idx = m[-1].m_nodeIdx;
            m[0].m_value = val;
            m[0].m_nodeIdx = idx;
            hkBpNode16* other = &nodes[idx];
            if (val & 1) {
                other->pos1 = (unsigned short)pos;
                if (!notOverlapOther(*cur, *other)) {
                    pushPair(newPairs, cur->user, other->user);
                }
            } else {
                other->pos0 = (unsigned short)pos;
            }
            m[-1].m_nodeIdx = (unsigned short)nodeIdx;
            --m;
            --pos;
        } while (newMin < m[-1].m_value);
        cur->pos0 = (unsigned short)pos;
        m[0].m_value = (unsigned short)newMin;
    }

    // Loop 2: max moving up
    {
        unsigned short mpos = cur->pos1;
        hkBpMarker* mm = axis->m_markers + mpos;
        int moved = 0;
        while (newMax > mm[1].m_value) {
            hkBpMarker next = mm[1];
            mm[0] = next;
            mm[1].m_nodeIdx = (unsigned short)nodeIdx;
            hkBpNode16* other = &nodes[next.m_nodeIdx];
            ++moved;
            if (next.m_value & 1) {
                other->pos1 -= 1;
            } else {
                other->pos0 -= 1;
                if (!notOverlapOther(*cur, *other)) {
                    pushPair(newPairs, cur->user, other->user);
                }
            }
            ++mm;
        }
        cur->pos1 += (unsigned short)moved;
    }

    // Loop 3: max moving down
    {
        unsigned short mpos = cur->pos1;
        hkBpMarker* mm = axis->m_markers + mpos;
        int moved = 0;
        while (newMax < mm[-1].m_value) {
            hkBpMarker prev = mm[-1];
            mm[0] = prev;
            mm[-1].m_nodeIdx = (unsigned short)nodeIdx;
            hkBpNode16* other = &nodes[prev.m_nodeIdx];
            --moved;
            if (prev.m_value & 1) {
                other->pos1 += 1;
            } else {
                other->pos0 += 1;
                if (!notOverlapOther(*cur, *other)) {
                    pushPair(removedPairs, cur->user, other->user);
                }
            }
            --mm;
        }
        cur->pos1 += (unsigned short)moved;
        mm[0].m_value = (unsigned short)newMax;
    }

    // Loop 4: min moving up
    {
        unsigned short mpos = cur->pos0;
        hkBpMarker* mm = axis->m_markers + mpos;
        int moved = 0;
        while (newMin > mm[1].m_value) {
            hkBpMarker next = mm[1];
            mm[0] = next;
            mm[1].m_nodeIdx = (unsigned short)nodeIdx;
            hkBpNode16* other = &nodes[next.m_nodeIdx];
            ++moved;
            if (next.m_value & 1) {
                other->pos1 -= 1;
                if (!notOverlapOther(*cur, *other)) {
                    pushPair(removedPairs, cur->user, other->user);
                }
            } else {
                other->pos0 -= 1;
            }
            ++mm;
        }
        cur->pos0 += (unsigned short)moved;
        mm[0].m_value = (unsigned short)newMin;
    }
}
