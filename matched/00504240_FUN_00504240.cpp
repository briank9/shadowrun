// STATUS: MATCH
struct Arr00504240 { char* ElementAddr16(int i); };
// FUNCTION: 00504240
char* Arr00504240::ElementAddr16(int i) { return (char*)this + i * 16; }
