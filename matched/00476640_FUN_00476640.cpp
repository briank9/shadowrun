// FUNCTION: 0x00476640
// NAME: FUN_00476640
// STATUS: PARTIAL
// FLAGS: /O2 /Gy
struct Str {
    char* s;
    void set(const char* p) {
        ((void (__thiscall*)(Str*, const char*))0x00467930)(this, p);
    }
};
extern "C" __declspec(dllimport) char* __cdecl strchr(const char* s, int c);

void __cdecl FUN_00476640(Str* src, Str* out1, Str* out2) {
    out1->set(src->s + 2);
    char* p = strchr(out1->s, ']');
    out2->set(p + 1);
    *p = 0;
    char* q = strchr(out2->s, '}');
    *q = 0;
}
