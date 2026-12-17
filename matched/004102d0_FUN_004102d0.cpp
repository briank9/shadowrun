// STATUS: 18.8% (3-way: flag read order vs pushes; original reads g into ecx before the pushes, ours cmp [g],0 after)
// FLAGS: /O2 /Gy
extern int g_4102d0_flag;
bool __stdcall Fn1_4102d0(int a, int b, int c);
int __stdcall Fn2_4102d0(int a, int b, int c, int d);

// FUNCTION: 004102d0
int __stdcall F_4102d0(int p1, int p2, int p3, int p4)
{
    if (g_4102d0_flag != 0 && Fn1_4102d0(p2, p3, p4))
        return 0;
    return Fn2_4102d0(p1, p2, p3, p4);
}
