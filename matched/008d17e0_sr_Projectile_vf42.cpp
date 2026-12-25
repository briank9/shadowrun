// STATUS: MATCH (autostub)
// DOES: [Weapons] Returns the address of the part at offset 0x354 of the object; virtual function 66 of sr::Projectile.
// sr::Projectile::vf42
struct S_008d17e0 { char* vf42(); };
// FUNCTION: 008d17e0
char* S_008d17e0::vf42() { return (char*)this + 0x354; }
