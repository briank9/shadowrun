// STATUS: MATCH
// FUNCTION: 004765c0
struct S { bool* p; void Set(); };
void S::Set() { *p = true; }
