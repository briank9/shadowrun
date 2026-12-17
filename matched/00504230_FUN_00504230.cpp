// STATUS: MATCH
struct Arr00504230 { char* ElementAddr16(int i); };
// FUNCTION: 00504230
char* Arr00504230::ElementAddr16(int i) { return (char*)this + i * 16; }
