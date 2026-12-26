// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Containers] Adds the float behind the argument to the end of the Havok array (entries of 4 bytes) and doubles its room first when it is full.
// FUNCTION: 00aba2b0
struct Vec {
    float* data;
    int size;
    int cap;
    void Vec_PushBackDword(float* p);
};
void Buffer_GrowDoubleCopy(Vec* b, int n);
void Vec::Vec_PushBackDword(float* p) {
    if (size == (cap & 0x3fffffff)) {
        Buffer_GrowDoubleCopy(this, 4);
    }
    data[size] = *p;
    size = size + 1;
}
