// STATUS: MATCH (autostub)
// DOES: [AI] Returns the address of the part at offset 0x38 of the object; virtual function 8 of sr::interestAreaList.
// sr::interestAreaList::vf08
struct S_00858e60 { char* vf08(); };
// FUNCTION: 00858e60
char* S_00858e60::vf08() { return (char*)this + 0x38; }
