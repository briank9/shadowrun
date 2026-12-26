// STATUS: MATCH
// DOES: [Reflection] Returns the value at +0x00 of the object; used by Havok::RagDoll::Init and 38 more functions.
struct Accessor_ReadFirstDword_Obj {
    unsigned int Accessor_ReadFirstDword();
};
// FUNCTION: 00a4c2c0
unsigned int Accessor_ReadFirstDword_Obj::Accessor_ReadFirstDword() { return *(unsigned int*)this; }
