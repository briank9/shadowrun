// STATUS: MATCH (autostub)
// DOES: [Physics] Returns the address of +0x70 in the object; virtual function 03 of CustomCachingShapePhantom and 3 more classes.
// NAME: GetAddress_70
// CustomCachingShapePhantom::vf03
struct S_00aae9e0 { char* vf03(); };
// FUNCTION: 00aae9e0
char* S_00aae9e0::vf03() { return (char*)this + 0x70; }
