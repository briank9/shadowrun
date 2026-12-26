// STATUS: MATCH
// DOES: [Physics] Returns the address of +0x44 in the object; virtual function 0F of hkSimpleConstraintContactMgr.
// NAME: hkSimpleConstraintContactMgr_GetAddress_44
// IO::Resource::vf01
struct S_004899b0 { char* vf01(); };
// FUNCTION: 00acb010
char* S_004899b0::vf01() { return (char*)this + 0x44; }
