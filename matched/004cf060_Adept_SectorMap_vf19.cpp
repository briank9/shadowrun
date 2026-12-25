// STATUS: MATCH (autostub)
// DOES: [Files] Returns the address of the part at offset 0x40 of the object; virtual function 25 of Elemental::Group and 29 more classes.
// Adept::SectorMap::vf19
struct S_004cf060 { char* vf19(int); };
// FUNCTION: 004cf060
char* S_004cf060::vf19(int) { return (char*)this + 0x40; }
