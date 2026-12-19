// STATUS: MATCH (/O2 /Gy without /arch:SSE2 emits jl branch)
// FLAGS: /O2 /Gy
struct VecSize {
    char pad_0[4];
    int count;
    unsigned int capWord;
    void Vec_SetSize(int n);
};
void VecSize_ReallocWithCopy(VecSize* v, int newCap, int align);

// FUNCTION: 00b5dea0
void VecSize::Vec_SetSize(int n) {
    int cap = (int)(capWord & 0x3fffffff);
    if (cap < n) {
        int newCap = cap + cap;
        if (n >= newCap) newCap = n;
        VecSize_ReallocWithCopy(this, newCap, 0x10);
    }
    count = n;
}
