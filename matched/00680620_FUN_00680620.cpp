// STATUS: MATCH (automatch: twin of 00656950)
// DOES: [Shared] Returns the address of the part at offset 0xf0 of the object.
// Netlib::LiveAdvertisedGame::vf02
struct S_00656950 { char* vf02(); };
// FUNCTION: 00680620
char* S_00656950::vf02() { return (char*)this + 0xf0; }
