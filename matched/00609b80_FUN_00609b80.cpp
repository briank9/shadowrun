// STATUS: MATCH (unlisted_3910: twin of 00504250)
// DOES: [Containers] Returns the address of one entry of a table of 4-byte entries with 4 in a row; the second argument selects the row and the first one the column; the table starts at offset 0 of the object.
struct G { int cell[1]; int* At(int a, int b); };

// FUNCTION: 00609b80
int* G::At(int a, int b) { return &cell[a + 4 * b]; }
