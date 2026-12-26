// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Writes the solver command 3, which skips a number of result values, and moves the write position on.
// NAME: hkSolver_WriteSkipResults
struct Rec19f0 { float v; unsigned char k; char pad_5[0xb]; };
// FUNCTION: 00be19f0
void __fastcall FUN_00be19f0(Rec19f0** self, unsigned char b) {
    Rec19f0* p = *self;
    double d = p->v + 1.1920928955078125e-07;
    ((unsigned char*)p)[4] = b;
    p = (Rec19f0*)((char*)p + 0x10);
    *(float*)((char*)p - 0x10) = (float)d;
    *((unsigned char*)p - 0x10) = 3;
    *self = p;
}
