// STATUS: MATCH
// DOES: [Shared] Returns the 32-bit value at offset 0xc of the object.
struct GetField0C_Obj {
    unsigned int GetField0C();
};
// FUNCTION: 0061cda0
unsigned int GetField0C_Obj::GetField0C() { return *(unsigned int*)((char*)this + 0xC); }
