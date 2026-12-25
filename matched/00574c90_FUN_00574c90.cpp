// STATUS: MATCH
// DOES: [Containers] Returns the address of one entry of an array of 28-byte entries, whose pointer is the first value of the object.
struct H28 { char* data; char* Get(int i); };
// FUNCTION: 00574c90
char* H28::Get(int i) { return data + 28 * i; }
