// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Files] Sets the section in which all objects of a class are written.
// NAME: hkPackfileWriter_setSectionForClass
struct B { int L(); };
struct M { void Ins(int a, int b); int x; };
struct O { int G(B* b); char p[0x9c]; M m; void F(B* a, B* b); };
// FUNCTION: 00b4cb40
void O::F(B* a, B* b) { int i = G(b); int j = a->L(); m.Ins(j, i); }
