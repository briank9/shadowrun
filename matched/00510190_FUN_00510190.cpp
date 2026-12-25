// STATUS: MATCH (automatch: twin of 00aae9e0)
// DOES: [Shared] Returns the address of the part at offset 0x70 of the object.
// CustomCachingShapePhantom::vf03
struct S_00aae9e0 { char* vf03(); };
// FUNCTION: 00510190
char* S_00aae9e0::vf03() { return (char*)this + 0x70; }
