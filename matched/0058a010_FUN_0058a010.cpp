// STATUS: PARTIAL 20.0% (improved from 5.3%; /O1 /Gy with stdcall L* param)
// FUNCTION: 0x0058a010
// FLAGS: /O1 /Gy
struct L { unsigned a; unsigned b; };
void __stdcall Havok_FUN_00589ef0(int x, L* p);
void __stdcall FUN_0058a010(int x) {
    L l;
    l.a = 0;
    Havok_FUN_00589ef0(x, &l);
}
