// STATUS: 41.2% original loads the constant first and compares it with the memory field (fld const; fcomp [ecx]); ours loads both and uses fcompp
// FLAGS: /O2 /Gy /EHsc
extern const float g_Accessor_hi;
extern const float g_Accessor_lo;
struct Accessor {
    char pad_0[0x9c];
    float value;
    int IsNearZero();
};
// FUNCTION: 00b8d04e
int Accessor::IsNearZero() {
    float* p = &value;
    if (g_Accessor_hi >= *p) {
        if (g_Accessor_lo > *p) return 1;
    }
    return 0;
}
