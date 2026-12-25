// STATUS: MATCH (VS .NET 2003 cl 13.10.3077, /O2 /Gy)
// DOES: [Audio] Calls virtual function 1 of the object that virtual function 1 of the one at 0x195b44c returns, if there is one.
// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0098dee0
struct Obj5329 {
    virtual void s0();
    virtual Obj5329* s1();
};
extern Obj5329* g_w5329;

void Fire5329() {
    if (g_w5329->s1()) g_w5329->s1()->s1();
}
