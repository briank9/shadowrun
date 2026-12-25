// STATUS: MATCH
// NAME: ConfigPage::GetOrAddEntry
// DOES: [Data] Finds an entry of a settings page by its name and adds it when there is none.
// FLAGS: /O2 /Gy /EHsc
struct Obj { int Check(int a); void Bar(int a); void Baz(int a); };
// FUNCTION: 00494470
void Obj::Baz(int a) { if (!this->Check(a)) this->Bar(a); }
