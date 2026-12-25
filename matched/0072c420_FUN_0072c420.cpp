// STATUS: MATCH (automatch: twin of 00887ac0)
// DOES: [Shared] Returns the 32-bit value at offset 0x3a0 of the object.
struct GetField0x3A0_T {
    unsigned int Get();
};
// FUNCTION: 0072c420
unsigned int GetField0x3A0_T::Get() {
    return *(unsigned int*)((char*)this + 0x3a0);
}
