// STATUS: MATCH
// DOES: [Animation] Stores the 16-bit value behind the first argument at +0x00 of the object, stores the value behind the second argument at +0x04 and returns the object.
// NAME: Obj_Init_00bd5b90
struct W { unsigned short a; int b; W* Copy(const unsigned short* p, const int* q); };
// FUNCTION: 00bd5b90
W* W::Copy(const unsigned short* p, const int* q) { a = *p; b = *q; return this; }
