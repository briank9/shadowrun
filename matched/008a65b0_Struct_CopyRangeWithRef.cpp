// STATUS: MATCH
struct Rec34 {
    void __thiscall CopyWithRef(int x);
};

// FUNCTION: 008a65b0
void Struct_CopyRangeWithRef(Rec34* p, unsigned int n, int x)
{
    if (n > 0) {
        do {
            if (p != 0) {
                p->CopyWithRef(x);
            }
            n = n - 1;
            p = (Rec34*)((char*)p + 0x34);
        } while (n > 0);
    }
}
