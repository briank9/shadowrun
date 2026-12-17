// STATUS: MATCH
struct Rec62b {
    char pad_0[0xc];
    int d_c;
    char pad_d[2];
    char b12;
    void __thiscall Set(int* p);
};

// FUNCTION: 0062de70
void Rec62b::Set(int* p) { b12 = 1; d_c = *p; }
