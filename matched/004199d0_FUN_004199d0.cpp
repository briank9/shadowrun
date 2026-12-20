// STATUS: 64.0% copied from near-twin 008a59f0, which matches
struct Vec {
    int pad0;
    char* b; char* e; char* c;
    bool Reserve(unsigned n);
};
char* __stdcall AllocElems(unsigned n);
void LenErr();
// FUNCTION: 004199d0
bool Vec::Reserve(unsigned n) {
    b = 0; e = 0; c = 0;
    if (n == 0) return false;
    if (n > 0xaaaaaaa) LenErr();
    char* p = AllocElems(n);
    c = p + n * 24;
    b = p; e = p;
    return true;
}
