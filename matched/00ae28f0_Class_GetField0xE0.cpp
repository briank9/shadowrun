// STATUS: MATCH
// DOES: [Physics] Returns the value at +0xe0 of the object; used by Havok::RagDoll::SetJointStrength and 1 more function.
struct Class_GetField0xE0_T {
    unsigned int Get();
};
// FUNCTION: 00ae28f0
unsigned int Class_GetField0xE0_T::Get() {
    return *(unsigned int*)((char*)this + 0xe0);
}
