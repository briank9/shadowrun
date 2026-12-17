// STATUS: 38.5% original loads the out pointer after the bound test and reuses esi for the first value; ours orders the loads differently
// Thiscall (3 args, ret 0xc): idx = Find(k, v); if (idx > count) return 1; j = count + idx;
// out[0] = entry(j).v0, out[1] = entry(j).v1 where entries are 8 bytes starting at base + 8 (base at +0, count at +8).
struct Tbl_a4d100 {
    char* base;          // +0
    int pad_4;
    int count;           // +8
    int Find(int a, int b);
    int Get(int k, int v, int* out);
};
// FUNCTION: 00a4d100 ?Get@Tbl_a4d100@@QAEHHHPAH@Z
int Tbl_a4d100::Get(int k, int v, int* out)
{
    int idx = Find(k, v);
    if (idx > count)
        return 1;
    int j = count + idx;
    out[0] = *(int*)(base + 8 * j + 8);
    out[1] = *(int*)(base + 8 * j + 0xc);
    return 0;
}
