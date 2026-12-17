// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct S {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void Lock();
    virtual void Unlock();
    char pad[0x1c];
    float f_20;
    float fn();
};
// FUNCTION: 009de690
float S::fn() {
    Lock();
    float v = f_20;
    Unlock();
    return v * 0.009999999776482582f;
}
