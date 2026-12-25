// STATUS: MATCH (autostub)
// DOES: [Weapons] Returns the address of the part at offset 0x378 of the object; virtual function 71 of sr::Projectile.
// sr::Projectile::vf47
struct S_008d1810 { char* vf47(); };
// FUNCTION: 008d1810
char* S_008d1810::vf47() { return (char*)this + 0x378; }
