// STATUS: MATCH (autostub)
// DOES: [Weapons] Returns the address of the part at offset 0x360 of the object; virtual function 67 of sr::Projectile.
// sr::Projectile::vf43
struct S_008d17f0 { char* vf43(); };
// FUNCTION: 008d17f0
char* S_008d17f0::vf43() { return (char*)this + 0x360; }
