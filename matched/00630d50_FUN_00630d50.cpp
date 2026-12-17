// STATUS: MATCH
struct Q { unsigned short a; unsigned short b; unsigned short* pb;
  Q& Init(); };
// FUNCTION: 00630d50
Q& Q::Init() { a = 0; b = 0; pb = &b; return *this; }
