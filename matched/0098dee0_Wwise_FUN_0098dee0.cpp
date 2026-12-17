// STATUS: 94.1% Wwise vcall: second call loads vptr into edx in the original, ours uses eax (not solved)
// FLAGS: /O1 /Gy
// FUNCTION: 0098dee0
struct Obj5329 {
    virtual void s0();
    virtual Obj5329* s1();
};
extern Obj5329* g_w5329;

void Fire5329() {
    if (g_w5329->s1()) g_w5329->s1()->s1();
}
