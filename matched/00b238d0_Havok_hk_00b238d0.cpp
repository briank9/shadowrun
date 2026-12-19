// FUNCTION: 00b238d0
// FLAGS: /O2 /Gy /GS-

extern "C" {
    __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
    unsigned long g_tlsSlot_b238d0;
}

struct hkThreadMemory_b238d0 {
    void deallocateChunk(void* p, int nbytes, int memClass);
};

struct hkArrayUtil_b238d0 {
    static void __cdecl _reserveMore(void* array, int sizeElem);
};

template <typename T>
struct hkArray_b238d0 {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;

    __forceinline void pushBack(const T& v) {
        if (m_size == (m_capacityAndFlags & 0x3fffffff)) {
            hkArrayUtil_b238d0::_reserveMore(this, sizeof(T));
        }
        m_data[m_size++] = v;
    }

    __forceinline int indexOf(const T& v) const {
        for (int i = 0; i < m_size; ++i) {
            if (m_data[i] == v) return i;
        }
        return -1;
    }

    __forceinline void removeAt(int idx) {
        m_data[idx] = m_data[--m_size];
    }

    ~hkArray_b238d0() {
        if ((m_capacityAndFlags & 0x80000000) == 0) {
            int cap = m_capacityAndFlags & 0x3fffffff;
            hkThreadMemory_b238d0* tm = (hkThreadMemory_b238d0*)TlsGetValue(g_tlsSlot_b238d0);
            tm->deallocateChunk(m_data, cap * sizeof(T), 0x15);
        }
    }
};

template <typename T, int N>
struct hkInplaceArray_b238d0 : hkArray_b238d0<T> {
    T m_storage[N];
    hkInplaceArray_b238d0() {
        this->m_data = m_storage;
        this->m_size = 0;
        this->m_capacityAndFlags = 0x80000000 | N;
    }
};

struct Pair_b238d0 {
    unsigned int a;
    unsigned int b;
};

struct Marker_b238d0 {
    unsigned short m_value;
    unsigned short m_nodeIndex;
};

struct Node_b238d0 {
    unsigned int m_minYZ;
    unsigned int m_maxYZ;
    unsigned int pad8;
    unsigned int m_id;
};

struct Phantom_b238d0 {
    int pad0;
    hkArray_b238d0<unsigned short> m_overlaps;
};

struct hk3AxisSweep_b238d0 {
    char pad00[0x70];
    Node_b238d0* m_nodes;
    int m_numNodes;
    int pad78;
    Marker_b238d0* m_markers;
    int m_numMarkers;
    char pad84[0x24];
    char* m_phantoms;

    __forceinline void checkPair(const Node_b238d0* cur, const Node_b238d0* other, hkArray_b238d0<Pair_b238d0>& pairs, bool add) {
        if ((((other->m_maxYZ - cur->m_minYZ) | (cur->m_maxYZ - other->m_minYZ)) & 0x80008000) == 0) {
            if ((cur->m_id & 1) == 0) {
                if ((other->m_id & 1) == 0) {
                    Pair_b238d0 p;
                    p.a = other->m_id;
                    p.b = cur->m_id;
                    pairs.pushBack(p);
                } else {
                    Phantom_b238d0* ph = (Phantom_b238d0*)(m_phantoms + (other->m_id & ~1));
                    unsigned short curIdx = (unsigned short)(cur - m_nodes);
                    if (add) {
                        ph->m_overlaps.pushBack(curIdx);
                    } else {
                        ph->m_overlaps.removeAt(ph->m_overlaps.indexOf(curIdx));
                    }
                }
            }
        }
    }

    void hk_00b238d0(const unsigned int* mask, hkArray_b238d0<Pair_b238d0>& pairs, bool add);
};

void hk3AxisSweep_b238d0::hk_00b238d0(const unsigned int* mask, hkArray_b238d0<Pair_b238d0>& pairs, bool add) {
    hkInplaceArray_b238d0<unsigned short, 256> activeA;
    hkInplaceArray_b238d0<unsigned short, 256> activeB;
    Marker_b238d0* end = m_markers + m_numMarkers - 1;
    for (Marker_b238d0* m = m_markers + 1; m < end; ++m) {
        unsigned short idx = m->m_nodeIndex;
        bool inB = (mask[idx >> 5] & (1 << (idx & 31))) != 0;
        if (m->m_value & 1) {
            hkArray_b238d0<unsigned short>& list = inB ? activeA : activeB;
            list.removeAt(list.indexOf(idx));
        } else {
            Node_b238d0* cur = &m_nodes[idx];
            for (int i = 0; i < activeA.m_size; ++i) {
                checkPair(cur, &m_nodes[activeA.m_data[i]], pairs, add);
            }
            if (inB) {
                for (int i = 0; i < activeB.m_size; ++i) {
                    checkPair(cur, &m_nodes[activeB.m_data[i]], pairs, add);
                }
                activeA.pushBack(idx);
            } else {
                activeB.pushBack(idx);
            }
        }
    }
}
