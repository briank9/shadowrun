// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Containers] Returns a new place at the end of an array, or null when the room is used up.
// NAME: AkArray_AddLastNoGrow_0099fef0
struct Vec99fef0 {
    unsigned int cap;
    int* begin;
    int* end;
    int* Wwise_FUN_0099fef0();
};
// FUNCTION: 0099fef0
int* Vec99fef0::Wwise_FUN_0099fef0() { if ((unsigned int)(end - begin) < cap) return end++; return 0; }
