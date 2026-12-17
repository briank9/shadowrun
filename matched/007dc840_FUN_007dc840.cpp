// STATUS: MATCH
struct Rec24 { int d[6]; };
struct Table { Rec24* data; Rec24* At(int i); };
// FUNCTION: 007dc840
Rec24* Table::At(int i) { return data + i; }
