// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [Image] If the first argument is zero, returns 0; otherwise if the second argument is zero, returns 0; otherwise returns the byte at +0x1d of the second argument.
struct Obj_bacc5d { char pad_0[0x1d]; unsigned char f1d; };

// FUNCTION: 00bacc5d
unsigned char __stdcall F_bacc5d(void* a, Obj_bacc5d* b) {
    if (a != 0 && b != 0) return b->f1d;
    return 0;
}
