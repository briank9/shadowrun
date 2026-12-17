// STATUS: MATCH
struct Row16 { int d[4]; };
struct Grid2 { Row16* At(int i); };
// FUNCTION: 00a65550
Row16* Grid2::At(int i) { return (Row16*)this + (i + 2); }
