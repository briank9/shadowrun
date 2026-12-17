// STATUS: 17.1% imul by 0xfffb0000 gets folded into a sub (the original keeps imul esi); no sister found
struct Ent { int v; char pad_4[36]; };     // 40 bytes
struct Tab {
    char pad_0[0x10];
    Ent* arr;                              // +0x10
    int Calc(int a, int i);
};

// FUNCTION: 00497ec0
int Tab::Calc(int a, int i) {
    int k = i * (int)0xfffb0000;
    return (arr[i].v & (int)0xffff0000) + (a + k);
}
