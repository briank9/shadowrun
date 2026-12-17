// STATUS: MATCH (gen: bool B01)
// FUN_004e9640 (16 bytes), see tools/match/gen_bool.py
struct T {
    char pad_0[0x4];
    int x;                                   // +0x4
};
struct S {
    T* p;                                    // +0x0
    int v;                                   // +0x4
    bool FUN_004e9640();
};

// FUNCTION: 004e9640
bool S::FUN_004e9640()
{
    return v == p->x;
}
