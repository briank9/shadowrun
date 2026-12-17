// STATUS: MATCH
struct H56 { char* data; char* Get(int i); };
// FUNCTION: 00555070
char* H56::Get(int i) { return data + 56 * i; }
