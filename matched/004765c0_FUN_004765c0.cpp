// STATUS: MATCH
// DOES: [Data] Sets the byte at offset 0 of the object behind the pointer at offset 0 to 1.
// FUNCTION: 004765c0
struct S { bool* p; void Set(); };
void S::Set() { *p = true; }
