// STATUS: MATCH (autostub)
// DOES: [Network] Returns the address of the part at offset 0xf0 of the object; virtual function 2 of Netlib::LiveAdvertisedGame.
// Netlib::LiveAdvertisedGame::vf02
struct S_00656950 { char* vf02(); };
// FUNCTION: 00656950
char* S_00656950::vf02() { return (char*)this + 0xf0; }
