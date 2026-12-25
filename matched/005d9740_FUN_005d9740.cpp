// STATUS: MATCH (1-bit unsigned bitfield f1 = b emits exact 17/17B without neg)
// DOES: [Core] Sets or clears the bit 2 of the first value of the object.
struct Obj { unsigned f0 : 1; unsigned f1 : 1; void FUN_005d9740(unsigned char b); };
// FUNCTION: 005d9740
void Obj::FUN_005d9740(unsigned char b) { f1 = b; }
