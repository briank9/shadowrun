// STATUS: 38.5% (forwarder; original keeps x in esi across the call, push/pop esi)
struct P2 { void* a; int b; };
void __stdcall Cb_00bc34b0(void* a, int b, int c);
// FUNCTION: 00bc34b0
void __stdcall FUN_00bc34b0(P2* p, int x)
{
    P2 c = *p;
    Cb_00bc34b0(c.a, c.b, x);
}
