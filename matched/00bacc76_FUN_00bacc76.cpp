// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [Image] If the first argument is zero, returns 0; otherwise if the second argument is zero, returns 0; otherwise returns the second argument plus 32.
struct Obj_bacc76 { char pad_0[0x20]; };

// FUNCTION: 00bacc76
Obj_bacc76* __stdcall F_bacc76(void* a, Obj_bacc76* b) {
    if (a != 0 && b != 0) return b + 1;
    return 0;
}
