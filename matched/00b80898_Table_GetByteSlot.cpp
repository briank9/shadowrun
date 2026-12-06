// STATUS: 72.4% literal table addresses; jne/jmp layout right, a byte difference remains in the 0xff branch
// FLAGS: /O1 /Gy
// FUNCTION: 00b80898
int* __stdcall Table_GetByteSlot(unsigned char idx) {
    if (idx == 0xff) return (int*)0x19885c4;
    return (int*)0x19885c8 + idx;
}
