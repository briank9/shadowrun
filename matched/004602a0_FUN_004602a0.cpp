// STATUS: MATCH
// DOES: [Containers] Moves an iterator over 40-byte entries on by the given number of entries and returns it.
struct Acc { int total; Acc& Add(int n); };
// FUNCTION: 004602a0
Acc& Acc::Add(int n) { total += n * 40; return *this; }
