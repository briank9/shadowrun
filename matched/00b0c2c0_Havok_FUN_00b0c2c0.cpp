// STATUS: MATCH
// DOES: [Physics] Copies 8 bytes from the second argument to the first argument and copies 8 bytes from the first argument to the second argument.
// NAME: Havok_Obj_Copy_00b0c2c0
struct Pair0c2c0 { unsigned x; unsigned y; };
// FUNCTION: 00b0c2c0
void __cdecl FUN_00b0c2c0(Pair0c2c0* a, Pair0c2c0* b) {
    unsigned ax = a->x;
    unsigned ay = a->y;
    a->x = b->x;
    a->y = b->y;
    b->y = ay;
    b->x = ax;
}
