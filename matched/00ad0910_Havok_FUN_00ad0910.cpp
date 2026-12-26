// STATUS: MATCH
// DOES: [Containers] Gives memory of an array back when it is more than twice as large as needed.
// NAME: hkArray_OptimizeCapacity_00ad0910
// FUNCTION: 00ad0910
void hkGrowHelper(void* self, int elemSize, void* buf, int n);
struct hkGrowVec {
    int pad_0;
    int f4;
    int f8;
    char buf[4];
    void Ensure(int n);
};
void hkGrowVec::Ensure(int n) {
    if (f8 & 0x80000000) return;
    int m = f4 + n;
    if (m >= 1) {
        int cap = f8 & 0x3fffffff;
        if (m * 2 >= cap) return;
    }
    hkGrowHelper(this, 4, &buf, 1);
}
