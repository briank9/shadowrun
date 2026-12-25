// STATUS: MATCH
// DOES: [Core] Returns the chosen 8-byte entry of the array at offset 0x280 through the first argument.
struct P5157 { int a; int b; };
struct T5157 { char pad_0[0x280]; P5157 tbl[64]; P5157 Get(int i) const; };
// FUNCTION: 0076fe00
P5157 T5157::Get(int i) const { P5157 r = tbl[i]; return r; }
