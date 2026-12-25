// STATUS: MATCH (autostub)
// DOES: [Game modes] Returns the address of the part at offset 0x218 of the object; virtual function 59 of sr::srGameType and 4 more classes.
// sr::srGameType::vf3B
struct S_0075a300 { char* vf3B(); };
// FUNCTION: 0075a300
char* S_0075a300::vf3B() { return (char*)this + 0x218; }
