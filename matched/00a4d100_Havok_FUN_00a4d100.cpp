// STATUS: MATCH
// DOES: [Containers] Gives out the value stored under an 8-byte key; returns 0, or 1 when it is missing.
// NAME: hkPointerMap64_Get_00a4d100
struct Pair { int v0, v1; };
struct Tbl_a4d100 {
    Pair* base;
    int pad_4;
    int count;
    int Find(int a, int b);
    int Get(int k, int v, Pair* out);
};
// FUNCTION: 00a4d100
int Tbl_a4d100::Get(int k, int v, Pair* out) {
    int idx = Find(k, v);
    if (idx <= count) {
        *out = base[count + idx + 1];
        return 0;
    }
    return 1;
}
