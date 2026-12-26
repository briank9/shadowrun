// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Files] Returns the address of a place in a section of a loaded Havok file.
// NAME: hkBinaryPackfileReader_getSectionDataByIndex
template<class T> struct hkArray {
    T* m_data; int m_size; int m_cap;
    T& operator[](int i) { return m_data[i]; }
};
struct hkBinaryPackfileReader {
    void* vtbl;
    char pad[0x1c];
    hkArray<void*> m_sectionData;
    void* getSectionDataByIndex(int sectionIndex, int offset);
};

// FUNCTION: 00b47500
void* hkBinaryPackfileReader::getSectionDataByIndex(int sectionIndex, int offset)
{
    if (m_sectionData[sectionIndex])
    {
        return static_cast<char*>(m_sectionData[sectionIndex]) + offset;
    }
    return 0;
}
