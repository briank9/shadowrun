// FUNCTION: 00b1f890
// STATUS: MATCH
// DOES: [Physics] Two boxes begin to overlap: adds the pair to the list, or enters the object in the list of a marker.
// NAME: hk3AxisSweep_beginOverlap

extern "C" void __cdecl growDoubleCopy(void* arr, int elemSize);

struct Node {
    int pad[3];
    unsigned int val;
};

struct Pair {
    unsigned int a;
    unsigned int b;
};

template <typename T>
struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;

    void pushBack(const T& v) {
        if (m_size == (m_capacityAndFlags & 0x3fffffff)) {
            growDoubleCopy(this, (int)sizeof(T));
        }
        m_data[m_size++] = v;
    }
};

void __fastcall fn_00b1f890(char* self, Node* a, unsigned short idx, Node* b, hkArray<Pair>* pairs) {
    unsigned int bv = b->val;
    if ((bv & 1) == 0) {
        Pair& p = *(pairs->m_data + pairs->m_size);
        if (pairs->m_size == (pairs->m_capacityAndFlags & 0x3fffffff)) {
            growDoubleCopy(pairs, 8);
        }
        Pair* out = &pairs->m_data[pairs->m_size++];
        out->a = a->val;
        out->b = b->val;
    } else {
        hkArray<unsigned short>* arr = (hkArray<unsigned short>*)(self + (bv & ~1u) + 4);
        arr->pushBack(idx);
    }
}
