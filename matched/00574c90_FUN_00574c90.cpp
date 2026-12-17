// STATUS: MATCH
struct H28 { char* data; char* Get(int i); };
// FUNCTION: 00574c90
char* H28::Get(int i) { return data + 28 * i; }
