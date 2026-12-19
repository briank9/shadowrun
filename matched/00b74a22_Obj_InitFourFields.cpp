// FUNCTION: 00b74a22
// FLAGS: /O1 /Gy /GS-
struct Sub {
    void Fn1(int a);
};
extern void __stdcall Fn2(void* p);
struct Obj {
    float a, b, c, d;
    void Init(float x, float y, float z, float w);
};
void Obj::Init(float x, float y, float z, float w) {
    ((Sub*)this)->Fn1(8);
    Fn2(this);
    a = x; b = y; c = z; d = w;
}
