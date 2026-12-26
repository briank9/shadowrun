// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Stores the value behind the second argument in the list entry chosen by the first argument (4 bytes each, list at +0x00 of the object); used by Vec_PushElement.
inline void* operator new(unsigned int, void* p) { return p; }
struct IntArray {
    int* base_0;
    void StoreDwordAtIndex(int index, const int& src);
};
// FUNCTION: 00b7e632
void IntArray::StoreDwordAtIndex(int index, const int& src) {
    new (&base_0[index]) int(src);
}
