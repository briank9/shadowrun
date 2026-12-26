// STATUS: MATCH (hkArrayBase::setSize stride 0x10)
// FUNCTION: 00b67c00
// FLAGS: /O2 /Gy
// DOES: [Containers] Sets the number of entries of a Havok array (entries of 16 bytes) and gives it more room first when needed; new entries are not filled in.
struct hkArrayBase;
extern "C" void __cdecl hkArrayUtil__reserve(hkArrayBase* arr, int numElem, int sizeElem);
struct hkArrayBase {
    void* m_data;
    int m_size;
    int m_capacityAndFlags;
    void setSize(int n);
};
void hkArrayBase::setSize(int n) {
    int cap = m_capacityAndFlags & 0x3fffffff;
    if (cap < n) {
        int newCap = cap * 2;
        if (n >= newCap) newCap = n;
        hkArrayUtil__reserve(this, newCap, 16);
    }
    m_size = n;
}
