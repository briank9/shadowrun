// FUNCTION: 00b20170
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long DAT_0195b754;

struct B201_Endpoint {
    unsigned short val;
    unsigned short bpIdx;
};

struct B201_Bp {
    unsigned short min0;
    unsigned short min1;
    unsigned short max0;
    unsigned short max1;
    unsigned short min2;
    unsigned short max2;
    unsigned int id;
};

struct B201_Pair {
    void* a;
    unsigned int b;
};

struct B201_PairArray {
    B201_Pair* m_data;
    int m_size;
    unsigned int m_cap;
};

struct B201_BpArray {
    B201_Bp* m_data;
    int m_size;
    unsigned int m_cap;
};

struct B201_Marker {
    unsigned short m_bpIdx;
    unsigned short m_pad;
    short* m_data;
    int m_size;
    int m_cap;
};

struct B201_Axis {
    B201_Endpoint* m_endpoints;
    int m_size;
    unsigned int m_cap;
    void __thiscall removePair(unsigned int lo, unsigned int hi);
};

struct B201_TlsAlloc {
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfC();
    virtual void vf10();
    virtual void* alloc(unsigned int bytes);
    virtual void free(void* p);
    char pad04[0x1c];
    char* cur;        // +0x20
    int pad24;        // +0x24
    void* lastBig;    // +0x28
    char* end;        // +0x2c
};

extern "C" void __cdecl Buffer_GrowDoubleCopy(void* arr, int elemSize);
extern "C" void __cdecl Buffer_ReallocWithCopy(void* arr, int newCap, int elemSize);

struct hk3AxisSweep {
    char pad00[0x70];
    B201_BpArray m_bps;
    B201_Axis m_axes[3];
    int m_numMarkers;
    unsigned short m_shift;
    unsigned short padA6;
    char* m_markers;

    void __thiscall hk_00b1f490(int num, unsigned int minEnd, B201_Bp* bp, B201_BpArray* bps, unsigned int* bits);
    void __thiscall hk_00b1eea0(B201_Bp* base, int num, B201_Bp* bp);
    void __thiscall vf04(unsigned int* item, B201_PairArray* out);
};

void __thiscall hk3AxisSweep::vf04(unsigned int* item, B201_PairArray* out) {
    unsigned int idx = *item;
    int num = m_bps.m_size;
    B201_Bp* bp = m_bps.m_data + idx;

    B201_TlsAlloc* tls = (B201_TlsAlloc*)TlsGetValue(DAT_0195b754);
    unsigned int bytes = (((unsigned int)num >> 5) * 4 + 0x30) & 0xfffffff0;
    unsigned int* bits;
    char* cur = tls->cur;
    if (cur + bytes <= tls->end) {
        tls->cur = cur + bytes;
        bits = (unsigned int*)cur;
    } else {
        bits = (unsigned int*)tls->alloc(bytes);
    }

    hk_00b1f490(num, m_axes[0].m_endpoints[bp->min2].val, bp, &m_bps, bits);

    unsigned int* pw = bits;
    unsigned int* pwEnd = bits + (m_bps.m_size >> 5) + 1;
    B201_Bp* base = m_bps.m_data;
    short sIdx = (short)idx;

    for (; pw < pwEnd; ++pw, base += 32) {
        unsigned int mask = *pw;
        B201_Bp* e = base;
        while (mask != 0) {
            if ((mask & 0xff) == 0) {
                e += 8;
                mask >>= 8;
            } else {
                if ((mask & 1) != 0) {
                    unsigned int lo2 = (*(unsigned int*)&e->max0) - (*(unsigned int*)&bp->min0);
                    unsigned int hi2 = (*(unsigned int*)&bp->max0) - (*(unsigned int*)&e->min0);
                    if (((lo2 | hi2) & 0x80008000u) == 0) {
                        unsigned int id = e->id;
                        if ((id & 1) == 0) {
                            if (out->m_size == (int)(out->m_cap & 0x3fffffff)) {
                                Buffer_GrowDoubleCopy(out, 8);
                            }
                            out->m_data[out->m_size].a = item;
                            out->m_data[out->m_size].b = id;
                            out->m_size++;
                        } else {
                            B201_Marker* ml = (B201_Marker*)(m_markers + (id & ~1u));
                            int found = -1;
                            for (int i = 0; i < ml->m_size; ++i) {
                                if (ml->m_data[i] == sIdx) {
                                    found = i;
                                    break;
                                }
                            }
                            ml->m_size--;
                            ml->m_data[found] = ml->m_data[ml->m_size];
                        }
                    }
                }
                e++;
                mask >>= 1;
            }
        }
    }

    tls = (B201_TlsAlloc*)TlsGetValue(DAT_0195b754);
    tls->cur = (char*)bits;
    if (bits == tls->lastBig) {
        tls->free(bits);
    }

    m_axes[0].removePair(bp->min2, bp->max2);
    m_axes[1].removePair(bp->min0, bp->max0);
    m_axes[2].removePair(bp->min1, bp->max1);
    hk_00b1eea0(m_bps.m_data, num, bp);

    if (idx < (unsigned int)(num - 1)) {
        B201_Bp* last = m_bps.m_data + (num - 1);
        *bp = *last;
        m_axes[0].m_endpoints[bp->min2].bpIdx = (unsigned short)idx;
        m_axes[0].m_endpoints[bp->max2].bpIdx = (unsigned short)idx;
        if ((bp->id & 1) == 0) {
            m_axes[1].m_endpoints[bp->min0].bpIdx = (unsigned short)idx;
            m_axes[1].m_endpoints[bp->max0].bpIdx = (unsigned short)idx;
            m_axes[2].m_endpoints[bp->min1].bpIdx = (unsigned short)idx;
            m_axes[2].m_endpoints[bp->max1].bpIdx = (unsigned short)idx;
            *(unsigned int*)bp->id = idx;
        } else {
            *(unsigned short*)(m_markers + (bp->id & ~1u)) = (unsigned short)idx;
        }

        if (m_numMarkers != 0 && (bp->id & 1) == 0) {
            unsigned int shift = 16 - m_shift;
            int first = m_axes[0].m_endpoints[bp->min2].val >> shift;
            if (first > 0) {
                B201_Marker* prev = (B201_Marker*)(m_markers + (first - 1) * 0x10);
                if (m_bps.m_data[prev->m_bpIdx].max2 > bp->min2) {
                    first--;
                }
            }
            int lastCell = (m_axes[0].m_endpoints[bp->max2].val >> shift) - 1;
            if (first <= lastCell) {
                short oldIdx = (short)(num - 1);
                for (int c = first; c <= lastCell; ++c) {
                    B201_Marker* ml = (B201_Marker*)(m_markers + c * 0x10);
                    int found = -1;
                    for (int i = 0; i < ml->m_size; ++i) {
                        if (ml->m_data[i] == oldIdx) {
                            found = i;
                            break;
                        }
                    }
                    ml->m_data[found] = sIdx;
                }
            }
        }
    }

    int newSize = num - 1;
    int cap = (int)(m_bps.m_cap & 0x3fffffff);
    if (newSize > cap) {
        int newCap = cap * 2;
        if (newCap < newSize) {
            newCap = newSize;
        }
        Buffer_ReallocWithCopy(&m_bps, newCap, 0x10);
    }
    m_bps.m_size = newSize;
}
