// STATUS: MATCH
// DOES: [Physics] Constructs the atom list of a constraint.
// FILLER: the do loop in Fill0 runs once and gives no code: it keeps the empty padding clear from being folded.
// FLAGS: /O2 /Gy /EHs-c-
#include <string.h>
typedef unsigned short W;
struct At9 { W t; char p[10]; At9() : t(9) {} };
struct At8 { W t; char p[10]; At8() : t(8) {} };
struct At7 { W t; W e; At7() : t(7) {} };
struct At4 { W t; At4() : t(4) {} void Fill0() { char* b = (char*)this; int i = 0; do { ++i; } while (i < 0); char* e = b + i - 1; if (b < e) memset(b, 0, e - b); } };
struct Atoms { W f0; char pad[0x8e]; At9 a9; At8 a8; At7 a7, b7; At4 a4; char p2[0x6e]; W f120; Atoms(); };
// FUNCTION: 00ab0480
Atoms::Atoms() : f0(2)
{
    f120 = 0xc; a4.Fill0();
}
