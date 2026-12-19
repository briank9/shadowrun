// STATUS: PARTIAL (2.8%)
// FUNCTION: 0x00b20170
// FLAGS: /O2 /Gy

extern "C" void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_tlsSlot;

struct SweepEntry {
    unsigned int minXY;
    unsigned int maxXY;
    unsigned short flags;
    unsigned short pad;
    unsigned int id;
};

struct SweepArray {
    void** m_data;
    int m_size;
    unsigned int m_cap;
};

struct MarkerList {
    int pad00;
    short* m_data;
    int m_size;
};

extern "C" void __cdecl hk_00b1f490(unsigned int count, unsigned short a, SweepEntry* e, unsigned int idx, unsigned int* bits);
extern "C" void __cdecl Buffer_GrowDoubleCopy(SweepArray* arr, int elemSize);

struct hk3AxisSweep {
    char pad00[0x70];
    SweepEntry* m_entries;   // +0x70
    unsigned int m_num;      // +0x74
    char pad78[0x04];
    int* m_table;            // +0x7c
    char pad80[0x28];
    char* m_markers;         // +0xa8

    void vf04(unsigned int* item, SweepArray* out);
};

void hk3AxisSweep::vf04(unsigned int* item, SweepArray* out) {
    unsigned int idx = *item;
    unsigned int num = m_num;
    SweepEntry* e = &m_entries[idx];

    int* tls = (int*)TlsGetValue(g_tlsSlot);
    unsigned int* bits = (unsigned int*)tls[8];
    unsigned int bytes = ((num >> 5) * 4 + 0x30) & 0xfffffff0;
    unsigned int next = (unsigned int)bits + bytes;
    if ((unsigned int)tls[11] < next) {
        typedef void* (__thiscall *AllocFn)(void*, unsigned int);
        AllocFn fn = *(AllocFn*)(*(char**)tls + 0x14);
        bits = (unsigned int*)fn(tls, bytes);
    } else {
        tls[8] = next;
    }

    hk_00b1f490(num, *(unsigned short*)((char*)m_table + e->flags * 4), e, idx, bits);

    unsigned int words = (num >> 5) + 1;
    SweepEntry* base = m_entries;
    for (unsigned int w = 0; w < words; ++w) {
        unsigned int mask = bits[w];
        SweepEntry* cur = base;
        while (mask != 0) {
            if ((mask & 0xff) == 0) {
                cur += 8;
                mask >>= 8;
            } else {
                if ((mask & 1) && (((cur->maxXY - e->minXY) | (e->maxXY - cur->minXY)) & 0x80008000u) == 0) {
                    unsigned int id = cur->id;
                    if ((id & 1) == 0) {
                        if (out->m_size == (int)(out->m_cap & 0x3fffffff)) {
                            Buffer_GrowDoubleCopy(out, 8);
                        }
                        out->m_data[out->m_size * 2] = item;
                        out->m_data[out->m_size * 2 + 1] = (void*)id;
                        out->m_size++;
                    } else {
                        MarkerList* ml = (MarkerList*)(m_markers + (id & 0xfffffffe));
                        int found = -1;
                        for (int i = 0; i < ml->m_size; ++i) {
                            if (ml->m_data[i] == (short)idx) {
                                found = i;
                                break;
                            }
                        }
                        (void)found;
                    }
                }
                cur++;
                mask >>= 1;
            }
        }
        base += 32;
    }
}
