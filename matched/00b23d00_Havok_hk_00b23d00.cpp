// STATUS: 12.2%
// FUNCTION: 00b23d00
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy

struct Endpoint {
    unsigned short value;
    unsigned short index;
};

struct AabbInt {
    unsigned short min0; // +0x00
    unsigned short min2; // +0x02
    unsigned short max0; // +0x04
    unsigned short max2; // +0x06
    unsigned short min1; // +0x08
    unsigned short max1; // +0x0a
};

struct hkArrayEndpoint {
    Endpoint* m_data;
    int m_size;
    int m_capacityAndFlags;

    hkArrayEndpoint() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}

    hkArrayEndpoint(Endpoint* buf, int size, int cap)
        : m_data(buf), m_size(size), m_capacityAndFlags(cap | 0x80000000) {}

    void pushBackUnchecked(const Endpoint& e) {
        m_data[m_size] = e;
        m_size += 1;
    }
};

struct AabbPtrArray {
    AabbInt** m_data;
    int m_size;
};

extern "C" void __cdecl Sort_QuickSortU16Keys(Endpoint* data, int low, int high, unsigned char flag);

class hk1AxisSweepHelper {
public:
    char pad_00[0x7c];
    Endpoint* m_endpoints1; // +0x7c
    char pad_80[0x08];
    Endpoint* m_endpoints0; // +0x88
    char pad_8c[0x08];
    Endpoint* m_endpoints2; // +0x94

    void build(const AabbPtrArray* aabbs, hkArrayEndpoint* outLists);
};

void hk1AxisSweepHelper::build(const AabbPtrArray* aabbs, hkArrayEndpoint* outLists) {
    Endpoint* base = (Endpoint*)(outLists + 3);
    int cap = aabbs->m_size * 2 + 2;

    if (&outLists[0] != 0) {
        outLists[0].m_data = base;
        outLists[0].m_size = 0;
        outLists[0].m_capacityAndFlags = cap | 0x80000000;
    }
    if (&outLists[1] != 0) {
        outLists[1].m_data = base + cap;
        outLists[1].m_size = 0;
        outLists[1].m_capacityAndFlags = cap | 0x80000000;
    }
    if (&outLists[2] != 0) {
        outLists[2].m_data = base + cap * 2;
        outLists[2].m_size = 0;
        outLists[2].m_capacityAndFlags = cap | 0x80000000;
    }

    Endpoint zero;
    zero.value = 0;
    zero.index = 0;
    outLists[0].pushBackUnchecked(zero);
    outLists[1].pushBackUnchecked(zero);
    outLists[2].pushBackUnchecked(zero);

    AabbInt** ptr = aabbs->m_data;
    int count = aabbs->m_size;
    while (--count >= 0) {
        outLists[0].pushBackUnchecked(m_endpoints1[(*ptr)->min1]);
        outLists[0].pushBackUnchecked(m_endpoints1[(*ptr)->max1]);
        outLists[1].pushBackUnchecked(m_endpoints0[(*ptr)->min0]);
        outLists[1].pushBackUnchecked(m_endpoints0[(*ptr)->max0]);
        outLists[2].pushBackUnchecked(m_endpoints2[(*ptr)->min2]);
        outLists[2].pushBackUnchecked(m_endpoints2[(*ptr)->max2]);
        ++ptr;
    }

    for (int i = 0; i < 3; ++i) {
        hkArrayEndpoint* list = &outLists[i];
        int n = list->m_size - 1;
        if (n > 1) {
            Sort_QuickSortU16Keys(list->m_data + 1, 0, n - 1, 0);
        }
    }

    Endpoint sentinel;
    sentinel.value = 0xfffc;
    sentinel.index = 0;
    outLists[0].pushBackUnchecked(sentinel);
    outLists[1].pushBackUnchecked(sentinel);
    outLists[2].pushBackUnchecked(sentinel);
}
