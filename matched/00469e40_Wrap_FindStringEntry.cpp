// STATUS: 0.0% (not yet checked)
struct Tag4 { int v; Tag4(int x) : v(x) {} Tag4(const Tag4& o) : v(o.v) {} };
void __stdcall Table_FindStringEntry_00469d70(unsigned a, unsigned b, Tag4 c);
// FUNCTION: 00469e40
unsigned __stdcall Wrap_FindStringEntry(unsigned p1, unsigned* p2) {
    Table_FindStringEntry_00469d70(p1, *p2, Tag4(0));
    return p1;
}
