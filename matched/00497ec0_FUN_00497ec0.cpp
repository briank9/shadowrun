// STATUS: 92.7% - old hacks removed, natural source form; partial 24.4% (improved from 17.1% via volatile int* pv on arr[i].v)
// FLAGS: /O2 /Gy /EHsc
struct Ent { volatile unsigned v; char pad_4[36]; char* Base() const { return (char*)(v & 0xffff0000); } };
struct Tab { char pad_0[0x10]; Ent* arr; int Calc(int a, int i); };
// FUNCTION: 00497ec0
int Tab::Calc(int a, int i) {
    int o = a - i * 0x50000; return (int)(arr[i].Base() + o);
}
