// STATUS: MATCH (gen: bool B01)
// FUN_00403170 (20 bytes), see tools/match/gen_bool.py
struct T {
    char pad_0[0x20c];
    int x;                                   // +0x20c
};
struct S {
    char pad_0[0x4];
    T* p;                                    // +0x4
    int v;                                   // +0x8
    bool FUN_00403170();
};

// FUNCTION: 00403170
bool S::FUN_00403170()
{
    return v >= p->x;
}
