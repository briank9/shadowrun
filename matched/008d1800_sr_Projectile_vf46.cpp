// STATUS: MATCH (autostub)
// DOES: [Weapons] Returns the address of the part at offset 0x36c of the object; virtual function 70 of sr::Projectile.
// sr::Projectile::vf46
struct S_008d1800 { char* vf46(); };
// FUNCTION: 008d1800
char* S_008d1800::vf46() { return (char*)this + 0x36c; }
