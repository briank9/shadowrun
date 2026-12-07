// STATUS: MATCH
// FLAGS: /O1 /Gy
inline void* operator new(unsigned int, void* p) { return p; }
struct IntArray {
    int* base_0;
    void StoreDwordAtIndex(int index, const int& src);
};
// FUNCTION: 00b7e632
void IntArray::StoreDwordAtIndex(int index, const int& src) {
    new (&base_0[index]) int(src);
}
