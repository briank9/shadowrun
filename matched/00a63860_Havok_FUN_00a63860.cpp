// STATUS: MATCH
struct Row16 { int d[4]; };
struct Grid { Row16* At(int i); };
// FUNCTION: 00a63860
Row16* Grid::At(int i) { return (Row16*)this + (i + 2); }
