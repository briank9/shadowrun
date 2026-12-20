// STATUS: MATCH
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
