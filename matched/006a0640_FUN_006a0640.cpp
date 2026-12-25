// STATUS: MATCH (automatch: twin of 008d1800)
// DOES: [Network] Returns the address of the part at offset 0x36c of the object.
// sr::Projectile::vf46
struct S_008d1800 { char* vf46(); };
// FUNCTION: 006a0640
char* S_008d1800::vf46() { return (char*)this + 0x36c; }
