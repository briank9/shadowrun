// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Writes the solver command 1, the head of a constraint: places of both bodies, address of the results and number of values.
// NAME: hkSolver_WriteHeader_00be5e70
struct Src { char pad[0x50]; int a; int b; };
struct Entry { union { float f0; struct { unsigned char tag, b1; short p2; }; }; short s4, s6; int f8; int fc; };
// FUNCTION: 00be5e70
void __cdecl Write(Src* src, Entry** ptr, int f, unsigned char b)
{
    Entry* e = *ptr;
    int k = src->b;
    int j = src->a;
    e->f0 = (float)(e->f0 + 1.1920928955078125e-07);
    e->s4 = (short)j;
    e->f8 = f;
    e->s6 = (short)k;
    e->tag = 1;
    e->b1 = b;
    *ptr = e + 1;
}
