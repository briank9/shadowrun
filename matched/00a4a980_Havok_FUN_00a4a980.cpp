// STATUS: MATCH
// FUNCTION: 00a4a980
struct S { int* p; int Get(); };
int S::Get() { return p[-3]; }
