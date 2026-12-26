// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Containers] Sets up a growing buffer that starts with a fixed memory: no contents, its room and the step to grow by.
// NAME: PointBuffer_Init
// FUNCTION: 00bb3ed4
struct Pair6 { int f0; int f4; int f8; int fc; int f10; int f14; };
void __stdcall FUN_00bb3ed4(Pair6* p, int a, int b) {
    p->f4 = 0;
    p->f0 = a;
    p->f8 = b;
    p->fc = b;
    p->f10 = a;
    p->f14 = b;
}
