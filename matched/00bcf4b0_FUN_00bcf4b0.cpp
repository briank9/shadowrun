// STATUS: MATCH
typedef void (__stdcall *VF18)(void* self, int a, int b, int c);
struct Obj {
    void Caller(int a, int b, int c);
};
// FUNCTION: 00bcf4b0
void Obj::Caller(int a, int b, int c) {
    VF18 f = (VF18)((*(void***)this)[18]);
    f(this, a, b, c);
}
