// STATUS: MATCH (autostub)
// DOES: [Loading] Returns the byte at offset 0x40 of the object; virtual function 14 of Adept::ComponentModel and 39 more classes.
// Adept::EntityModel::vf0E
struct S_0050c440 { char vf0E(); };
// FUNCTION: 0050c440
char S_0050c440::vf0E() { return *((char*)this + 0x40); }
