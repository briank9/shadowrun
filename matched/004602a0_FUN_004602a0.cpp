// STATUS: MATCH
struct Acc { int total; Acc& Add(int n); };
// FUNCTION: 004602a0
Acc& Acc::Add(int n) { total += n * 40; return *this; }
