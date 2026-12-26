// STATUS: MATCH
// DOES: [Core] Reads one byte from a stream; returns it, or -1 at the end.
// NAME: hkStreamReader_ReadByte_00a4f510
// FUNCTION: 00a4f510
typedef int (__thiscall *GetFn)(void* self, char* out, int x);
struct HkQ {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int Get(char* out, int x);
    int Test();
};
int HkQ::Test() {
    char b;
    GetFn f = (GetFn)((*(void***)this)[3]);
    if (f(this, &b, 1)) return b;
    return -1;
}
