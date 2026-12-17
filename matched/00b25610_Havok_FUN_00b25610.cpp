// STATUS: MATCH
// hkArray<hkUint16>::removeAt(int i) style: m_data[i] = m_data[--m_size]; (stdcall, 1 arg)
struct hkU16Array {
    unsigned short* m_data;
    int m_size;
    void removeAt(int i);
};

// FUNCTION: 00b25610
void hkU16Array::removeAt(int i) {
    m_data[i] = m_data[--m_size];
}
