// STATUS: MATCH
// FLAGS: /O1 /Gy
// FUNCTION: 00baf137
struct S { void* p; void* Detach(); };
void* S::Detach() { void* r = p; p = 0; return r; }
