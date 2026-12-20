// STATUS: partial 24.4% (improved from 17.1% via volatile int* pv on arr[i].v)
// FLAGS: /O2 /Gy /EHsc
struct Ent { int v; char pad_4[36]; };
struct Tab { char pad_0[0x10]; Ent* arr; int Calc(int a, int i); };
// FUNCTION: 00497ec0
int Tab::Calc(int a, int i) {
    int k = i * (int)0xfffb0000;
    volatile int* pv = &arr[i].v;
    return (*pv & (int)0xffff0000) + (a + k);
}
