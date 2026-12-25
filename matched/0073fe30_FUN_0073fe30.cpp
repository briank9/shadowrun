// STATUS: MATCH (automatch: twin of 00ae29b0)
// DOES: [Shared] Returns the 32-bit value at offset 0xe8 of the object.
struct Obj_GetField0xE8_T {
    unsigned int Get();
};
// FUNCTION: 0073fe30
unsigned int Obj_GetField0xE8_T::Get() {
    return *(unsigned int*)((char*)this + 0xe8);
}
