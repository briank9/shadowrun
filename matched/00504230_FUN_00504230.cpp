// STATUS: MATCH
// DOES: [Containers] Returns the address of one entry of the array of 16-byte entries that starts at the object.
struct Arr00504230 { char* ElementAddr16(int i); };
// FUNCTION: 00504230
char* Arr00504230::ElementAddr16(int i) { return (char*)this + i * 16; }
