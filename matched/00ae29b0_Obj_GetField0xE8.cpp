// STATUS: MATCH
// DOES: [Physics] Returns the value at +0xe8 of the object; used by Havok::RagDoll::SetJointStrength and 1 more function.
struct Obj_GetField0xE8_T {
    unsigned int Get();
};
// FUNCTION: 00ae29b0
unsigned int Obj_GetField0xE8_T::Get() {
    return *(unsigned int*)((char*)this + 0xe8);
}
