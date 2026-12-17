// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
struct Obj { int Check(int a); void Bar(int a); void Baz(int a); };
// FUNCTION: 00494470
void Obj::Baz(int a) { if (!this->Check(a)) this->Bar(a); }
