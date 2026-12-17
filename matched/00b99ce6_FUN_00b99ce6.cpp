// STATUS: MATCH
// FLAGS: /O1 /Gy
struct ShortArray { int pad[2]; void Array_TruncateShorts(int n); };
struct Fwd { ShortArray* a; int n; void Go(); };
// FUNCTION: 00b99ce6
void Fwd::Go() { a->Array_TruncateShorts(n); }
