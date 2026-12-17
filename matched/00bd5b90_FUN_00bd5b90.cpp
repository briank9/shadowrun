// STATUS: MATCH
struct W { unsigned short a; int b; W* Copy(const unsigned short* p, const int* q); };
// FUNCTION: 00bd5b90
W* W::Copy(const unsigned short* p, const int* q) { a = *p; b = *q; return this; }
