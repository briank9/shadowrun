// STATUS: 53.3% mov eax, 1; push eax vs push 1
// FLAGS: /O2 /Gy
struct Obj_ab2790 {
    void* vtbl;
    virtual ~Obj_ab2790();
    void set(int v);
};
// FUNCTION: 00ab2790
void __cdecl hkRigidBody_cleanup(Obj_ab2790* p)
{
    if (p) {
        p->set(1);
        p->~Obj_ab2790();
    }
}
