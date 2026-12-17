// STATUS: 5.9% (Wwise equality of two fields; cl 14 does not reproduce the esi/edx register choice)
struct S { int a; int b; bool Eq() const; };

// FUNCTION: 0098dc10
bool S::Eq() const { return a == b; }
