// STATUS: MATCH
// FUNCTION: 00b23d00
// FLAGS: /O2 /Gy
// DOES: [Physics] Builds a sorted list of borders for each of the three axes from a number of boxes.
// NAME: hk3AxisSweep_CollectSortedEndPoints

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

struct KeyLess {};
void __cdecl quickSortRecursive(Endpoint* data, int low, int high, KeyLess less);
template <class T, class L>
__forceinline void quickSort(T* arr, int numElem, L less) {
    if (numElem > 1) quickSortRecursive(arr, 0, numElem - 1, less);
}

inline void* __cdecl operator new(unsigned int, void* p) throw() { return p; }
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

    new (&outLists[0]) hkArrayEndpoint(base, 0, cap);
    new (&outLists[1]) hkArrayEndpoint(base + cap, 0, cap);
    new (&outLists[2]) hkArrayEndpoint(base + cap * 2, 0, cap);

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
        quickSort(list->m_data + 1, list->m_size - 1, KeyLess());
    }

    zero.value = 0xfffc;
    zero.index = 0;
    outLists[0].pushBackUnchecked(zero);
    outLists[1].pushBackUnchecked(zero);
    outLists[2].pushBackUnchecked(zero);
}
