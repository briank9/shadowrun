// STATUS: 56.2% the original branches (jl over a mov) where ours gets cmovge for the newCap = n choice
struct VecSize {
    char pad_0[4];
    int count;
    unsigned int capWord;

    // FUNCTION: 00b5dea0
    void Vec_SetSize(int n);
};

void VecSize_ReallocWithCopy(VecSize* v, int newCap, int align);

void VecSize::Vec_SetSize(int n)
{
    int cap = (int)(capWord & 0x3fffffff);
    if (cap < n) {
        int newCap = cap + cap;
        if (n < newCap) {
            goto realloc;
        }
        newCap = n;
    realloc:
        VecSize_ReallocWithCopy(this, newCap, 0x10);
    }
    count = n;
}
