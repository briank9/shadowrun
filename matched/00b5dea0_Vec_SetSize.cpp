// STATUS: MATCH
// FUNCTION: 00b5dea0
// FLAGS: /O2 /Gy
// DOES: [Containers] Sets the number of entries of a Havok array (entries of 16 bytes) and gives it more room first when needed; new entries are not filled in.
extern "C" void __cdecl fn_00a4dbe0(void* arr, int cap, int elemSize);
struct VecArray {
    void* m_data;
    int m_size;
    int m_capacityAndFlags;
    void setSize(int newSize);
};
void VecArray::setSize(int newSize) {
    int cap = m_capacityAndFlags & 0x3fffffff;
    if (cap < newSize) {
        int cap2 = cap + cap;
        int next = (newSize < cap2) ? cap2 : newSize;
        fn_00a4dbe0(this, next, 0x10);
    }
    m_size = newSize;
}
