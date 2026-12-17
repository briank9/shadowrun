// STATUS: MATCH (cl 13.10)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x0099aa30

extern void __cdecl Lock_0099aa30();
extern void __cdecl Unlock_0099aa30();
struct IVObj_0099aa30 {
    virtual void Call(int a, int b, int c);
};
extern IVObj_0099aa30* __cdecl Lookup_0099aa30(int id);

void __cdecl Dispatch_0099aa30(int id, int a, int b, int c) {
    Lock_0099aa30();
    IVObj_0099aa30* p = Lookup_0099aa30(id);
    if (p)
        p->Call(a, b, c);
    Unlock_0099aa30();
}
