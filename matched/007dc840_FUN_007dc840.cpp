// STATUS: MATCH
// DOES: [Containers] Returns the address of one entry of an array of 24-byte entries, whose pointer is the first value of the object.
struct Rec24 { int d[6]; };
struct Table { Rec24* data; Rec24* At(int i); };
// FUNCTION: 007dc840
Rec24* Table::At(int i) { return data + i; }
