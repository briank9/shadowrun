// STATUS: 4.6% temp alloc + bitmask sweep; regalloc/offsets differ
// FUNCTION: 00b1faf0
// FLAGS: /O2 /Gy
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern "C" unsigned long g_tlsIndex;

struct hkMemory {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void* allocTemp(unsigned int nbytes);
    virtual void freeTemp(void* p);
    int pad1c;
    unsigned int m_cur;
    int pad24[2];
    unsigned int m_end;
};

struct Pair {
    int* a;
    unsigned int b;
};

struct PairArray {
    Pair* m_data;
    int m_size;
    int m_cap;
    void grow(int elemSize);
};

struct Node {
    unsigned int m_min;
    unsigned int m_max;
    unsigned int m_idx;
    unsigned int m_flags;
};

extern "C" void __cdecl hk_00b1f490(int count, unsigned short start, Node* node, int id, unsigned int* bits);

struct hk3AxisSweep {
    char pad0[0x70];
    Node* m_nodes;
    int m_numNodes;
    int pad78;
    unsigned short* m_markers;

    void vf0D(int* idPtr, PairArray* out);
};

void hk3AxisSweep::vf0D(int* idPtr, PairArray* out) {
    int n = m_numNodes;
    hkMemory* mem = (hkMemory*)TlsGetValue(g_tlsIndex);
    unsigned int bytes = ((n >> 5) * 4 + 0x30) & ~0xfU;
    unsigned int* bits = (unsigned int*)mem->m_cur;
    if (mem->m_cur + bytes > mem->m_end) {
        bits = (unsigned int*)mem->allocTemp(bytes);
    } else {
        mem->m_cur += bytes;
    }
    Node* node = &m_nodes[*idPtr];
    hk_00b1f490(n, m_markers[(unsigned short)node->m_idx * 2], node, *idPtr, bits);
    int num = m_numNodes;
    Node* cur = m_nodes;
    for (unsigned int* p = bits; p < bits + (num >> 5) + 1; ++p) {
        unsigned int mask = *p;
        if (mask != 0) {
            Node* c = cur;
            do {
                if ((mask & 0xff) == 0) {
                    c += 8;
                    mask >>= 8;
                } else {
                    if ((mask & 1) != 0 &&
                        (((node->m_max - c->m_min) | (c->m_max - node->m_min)) & 0x80008000U) == 0 &&
                        (c->m_flags & 1) == 0) {
                        if (out->m_size == (out->m_cap & 0x3fffffff)) {
                            out->grow(8);
                        }
                        out->m_data[out->m_size].a = idPtr;
                        out->m_data[out->m_size].b = c->m_flags;
                        ++out->m_size;
                    }
                    ++c;
                    mask >>= 1;
                }
            } while (mask != 0);
        }
        cur += 32;
    }
    mem = (hkMemory*)TlsGetValue(g_tlsIndex);
    mem->m_cur = (unsigned int)bits;
    if ((unsigned int)bits == mem->m_end) {
        mem->freeTemp(bits);
    }
}
