// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Clears the contact point with the given number.
// NAME: hkGskfAgent_removePoint
struct E { unsigned char a, b; short id; int c; };
struct O { char p[0x32]; unsigned char n; char q; E m[1]; void F(short id); };
// FUNCTION: 00a94e40
void O::F(short id) { for (int i = 0; i < n; i++) { E& e = m[i]; if (e.id == id) { e.a = 0; e.b = 0; return; } } }
