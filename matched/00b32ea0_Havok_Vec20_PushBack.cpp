// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Containers] Adds the value behind the argument to the end of the Havok array (entries of 20 bytes) and doubles its room first when it is full.
extern "C" void Buffer_GrowDoubleCopy(void* arr, int elemSize);

struct Elem20 {
    unsigned a, b, c, d, e;
};

struct hkArray20 {
    Elem20* m_data;
    int m_size;
    int m_capacityAndFlags;
    void pushBack(const Elem20& v);
};

// FUNCTION: 00b32ea0
void hkArray20::pushBack(const Elem20& v) {
    if (m_size == (m_capacityAndFlags & 0x3fffffff)) {
        Buffer_GrowDoubleCopy(this, 0x14);
    }
    m_data[m_size++] = v;
}
