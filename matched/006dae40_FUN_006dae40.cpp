// STATUS: MATCH (automatch: twin of 00ae28f0)
// DOES: [Shared] Returns the 32-bit value at offset 0xe0 of the object.
struct Class_GetField0xE0_T {
    unsigned int Get();
};
// FUNCTION: 006dae40
unsigned int Class_GetField0xE0_T::Get() {
    return *(unsigned int*)((char*)this + 0xe0);
}
