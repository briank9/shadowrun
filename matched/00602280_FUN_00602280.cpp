// STATUS: MATCH
// DOES: [Core] Returns the hash value of a 32-bit key: the key with the bits 0xdeadbeef turned over.
// FUNCTION: 00602280
int __stdcall FUN_00602280(int* p) {
    return *p ^ 0xdeadbeef;
}
