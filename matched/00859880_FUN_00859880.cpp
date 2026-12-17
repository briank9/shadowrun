// STATUS: 32.0% vcall tail-jump (jmp [vt+1Ch]) not reproduced: ours pushes args and calls
struct Outer8598 {
    int x;
};

struct Target8598 {
    virtual void v0() {}
    virtual void v1() {}
    virtual void v2() {}
    virtual void v3() {}
    virtual void v4() {}
    virtual void v5() {}
    virtual void v6() {}
    virtual void v7(Outer8598* a, int b);
};

struct Outer8598_Caller {
    void Call(Target8598* t);
};

// FUNCTION: 00859880
void Outer8598_Caller::Call(Target8598* t) {
    typedef void (__thiscall *VF)(void*, void*, int);
    VF f = (VF)(*(void***)t)[7];
    f = f ? f : f;
    f(t, (void*)this, 12);
}
