// STATUS: 24.1% (from twin 00494470)
// FLAGS: /O2 /Gy /EHsc
struct Obj { int Check(int a); void Bar(int a); void Baz(int a); };
// FUNCTION: 005d7700
void Obj::Baz(int a) { if (!this->Check(a)) this->Bar(a); }
