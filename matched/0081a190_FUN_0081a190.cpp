// STATUS: MATCH
struct Acc { int v; Acc* Add28(int n); };
// FUNCTION: 0081a190
Acc* Acc::Add28(int n) { v += n * 28; return this; }
