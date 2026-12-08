// STATUS: 45.5% vtable call: orig loads param into eax and the slot into eax (call eax); ours calls [eax+0x10] directly
// FLAGS: /O1 /Gy
struct Img;
typedef void (__thiscall* VFn)(Img* self, int a, int b, int c, int d, int e, int f, int g);

struct Img {
    int* vt;
    int f4;
    void ReleaseGlobal();
    void Pack(int v);
    void Reload(int a, int b);
};

// FUNCTION: 00bcbea0
void Img::Reload(int a, int b)
{
    if (f4 != 0) {
        ReleaseGlobal();
    }
    int x = a;
    VFn fn = (VFn)vt[4];
    fn(this, x, x, 1, 1, 0, 0x16, 1);
    Pack(b);
}
