// STATUS: MATCH
// FLAGS: /O1 /Gy
struct Src8f { char pad_0[8]; unsigned char flags; char pad_9[0x1f]; float f28; };
// FUNCTION: 00bacc8f
int __stdcall FUN_00bacc8f(void* a, Src8f* b, double* c) {
    if (a && b && (b->flags & 1) && c) {
        *c = b->f28;
        return 1;
    }
    return 0;
}
