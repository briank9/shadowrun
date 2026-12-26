// STATUS: MATCH
// DOES: [Core] Calls virtual function 12 of the object with the object, the first argument, the second argument and the third argument.
// NAME: CallVirtual_12_00bcf4b0
typedef void (__stdcall *VF18)(void* self, int a, int b, int c);
struct Obj {
    void Caller(int a, int b, int c);
};
// FUNCTION: 00bcf4b0
void Obj::Caller(int a, int b, int c) {
    VF18 f = (VF18)((*(void***)this)[18]);
    f(this, a, b, c);
}
