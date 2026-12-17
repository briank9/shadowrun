// STATUS: 77.6% flag byte read via volatile and store order; cdecl free function
// FLAGS: /O2 /Gy
#include <intrin.h>
struct Obj4ada0 {
    int a0;
    int a4;
    int a8;
    int ac;
    char flag10;
};
void Grow4acd0(Obj4ada0* p);

// FUNCTION: 00a4ada0
void Set4ada0(Obj4ada0* p, int x, int y) {
    if (*(volatile char*)&p->flag10 && (p->a8 - p->a0) != 0) Grow4acd0(p);
    p->flag10 = 0;
    _ReadWriteBarrier();
    p->a0 = x;
    p->a4 = x;
    p->a8 = x + y;
    p->ac = x + y - 0x20;
}
