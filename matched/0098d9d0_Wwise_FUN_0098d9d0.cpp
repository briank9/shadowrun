// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Audio] Returns whether the first 32-bit value of the given record is not zero.
// FUNCTION: 0098d9d0
bool Wwise_FUN_0098d9d0(void** p) { return *p != 0; }
