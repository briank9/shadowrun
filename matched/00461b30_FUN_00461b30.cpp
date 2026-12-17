// STATUS: MATCH
struct Acc2 { int total; Acc2& Add(int n); };
// FUNCTION: 00461b30
Acc2& Acc2::Add(int n) { total += n * 40; return *this; }
