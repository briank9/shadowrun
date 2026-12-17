// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
struct Slot8 { int a; float f; };
struct Pack { void Put(int i, float v); };
// FUNCTION: 00b35240
void Pack::Put(int i, float v) { ((Slot8*)this)[i].f = v; }
