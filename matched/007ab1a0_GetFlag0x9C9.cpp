// STATUS: MATCH
// DOES: [Core] Returns the byte at offset 0x9c9 of the given record.
// FUNCTION: 007ab1a0
unsigned char __stdcall GetFlag0x9C9(int obj) {
    return *(unsigned char*)(obj + 0x9c9);
}
