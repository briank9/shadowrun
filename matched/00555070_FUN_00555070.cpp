// STATUS: MATCH
// DOES: [Containers] Returns the address of one entry of an array of 56-byte entries, whose pointer is the first value of the object.
struct H56 { char* data; char* Get(int i); };
// FUNCTION: 00555070
char* H56::Get(int i) { return data + 56 * i; }
