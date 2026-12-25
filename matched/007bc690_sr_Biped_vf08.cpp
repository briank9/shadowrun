// STATUS: MATCH (autostub)
// DOES: [Objects] Returns the address of the part at offset 0x328 of the object; virtual function 8 of sr::Object and 6 more classes.
// sr::Biped::vf08
struct S_007bc690 { char* vf08(); };
// FUNCTION: 007bc690
char* S_007bc690::vf08() { return (char*)this + 0x328; }
