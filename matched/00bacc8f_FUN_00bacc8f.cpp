// STATUS: 59.6% original returns 0 via a shared xor/ret tail and sets the double after fld; ours duplicates ret and adds a branch
// FLAGS: /O2 /Gy
struct Src8f { char pad_0[8]; unsigned char flags; char pad_9[0x1f]; float f28; };
// FUNCTION: 00bacc8f
int __stdcall FUN_00bacc8f(void* a, Src8f* b, double* c) {
    if (a != 0) {
        if (b != 0) {
            if (b->flags & 1) {
                if (c != 0) {
                    *c = b->f28;
                    return 1;
                }
            }
        }
    }
    return 0;
}
