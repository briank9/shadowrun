// STATUS: MATCH (automatch: twin of 00aae9e0)
// DOES: [Physics] Returns the address of +0x70 in the object.
// NAME: Havok_GetAddress_70
// CustomCachingShapePhantom::vf03
struct S_00aae9e0 { char* vf03(); };
// FUNCTION: 00ad2c10
char* S_00aae9e0::vf03() { return (char*)this + 0x70; }
