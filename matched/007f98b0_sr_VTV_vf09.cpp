// STATUS: MATCH (autostub)
// DOES: [Objects] Returns the address of the part at offset 0x32c of the object; virtual function 9 of sr::Object and 4 more classes.
// sr::VTV::vf09
struct S_007f98b0 { char* vf09(); };
// FUNCTION: 007f98b0
char* S_007f98b0::vf09() { return (char*)this + 0x32c; }
