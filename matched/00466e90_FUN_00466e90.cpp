// STATUS: MATCH (gen_clusters: I76)
// DOES: [Containers] Returns the address of one entry of a table of 4-byte entries with 4 in a row; the first argument selects the row and the second one the column; the table starts at offset 0 of the object.
// `int* Get(int a, int b) { return &m[a][b]; }` on an int[4][4] member at +0.
struct X { int m[4][4]; int* Get(int a, int b); };

// FUNCTION: 00466e90
int* X::Get(int a, int b) { return &m[a][b]; }
