// STATUS: 10.7% 6-arg callee shape (0x688ff0 call) with ecx pushed as arg4; load order of args differs
void Array_ConstructRecords0xA0(int a, int b, int c, int d, int e, int f);
struct Tbl {
    int GetEntry0xA0(int base, int idx, int p3);
};
// FUNCTION: 00689970
int Tbl::GetEntry0xA0(int base, int idx, int p3) {
    int q = p3;
    union { unsigned char c; int i; } u;
    u.c = 0;
    Array_ConstructRecords0xA0(base, idx, p3, (int)this, q, u.i);
    return idx * 0xa0 + base;
}
