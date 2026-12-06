// STATUS: 91.7% original reuses ecx for the source value (edx in ours) after the null test
struct IntArray {
    int* base_0;
    void StoreDwordAtIndex(int index, int* src);
};
// FUNCTION: 00b7e632
void IntArray::StoreDwordAtIndex(int index, int* src) {
    int* p = &base_0[index];
    if (p != 0) *p = *src;
}
