// STATUS: MATCH (COMPILER 1310 /O2 /Gy)
// DOES: [Core] Returns whether the first 32-bit value of the given record is not zero.
// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0098ae70
int __cdecl FUN_0098ae70(int* p) {
    return *p != 0;
}
