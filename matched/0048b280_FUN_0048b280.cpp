// STATUS: MATCH
// FUNCTION: 0048b280
extern "C" __declspec(dllimport) unsigned __stdcall Imp1(unsigned x);
extern "C" __declspec(dllimport) int __stdcall Imp2(unsigned x, unsigned y);
int Fn(unsigned* p) {
    unsigned a = Imp1(*p);
    unsigned w = *p;
    return Imp2(w ? w : w, a & ~1u) == 1;
}
