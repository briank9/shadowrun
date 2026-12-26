// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Enters a number in the first free place of the list of contact numbers, or at its end; returns the place.
// NAME: hkContactPointIds_Add
extern "C" void Buffer_GrowDoubleCopy(void* arr, int elemSize);

struct hkArrayChar {
    char* m_data;
    int m_size;
    int m_capacityAndFlags;
    int addOrReuse(char v);
};

// FUNCTION: 00adea40
int hkArrayChar::addOrReuse(char v) {
    for (int i = m_size - 1; i >= 0; --i) {
        if (m_data[i] == -1) {
            m_data[i] = v;
            return i;
        }
    }
    if (m_size == (m_capacityAndFlags & 0x3fffffff)) {
        Buffer_GrowDoubleCopy(this, 1);
    }
    m_data[m_size++] = v;
    return m_size - 1;
}
