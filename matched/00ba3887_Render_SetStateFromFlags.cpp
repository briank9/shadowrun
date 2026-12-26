// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Rendering] Sets which colour channels are drawn; no setting means all of them.
// NAME: XuiRenderContext_ApplyColorWrite
struct Render_Inner;

struct Render_Inner {
    void** vtbl;
};

struct Render {
    Render_Inner* inner;
    char pad_4[0xd0];
    unsigned flags;
    void SetStateFromFlags();
};

// FUNCTION: 00ba3887
void Render::SetStateFromFlags()
{
    unsigned f = flags;
    unsigned s = 0xf;
    if (f != 0) {
        if ((f & 8) == 0) {
            s = 7;
        }
        if ((f & 1) == 0) {
            s = s & 0xfffffffe;
        }
        if ((f & 2) == 0) {
            s = s & 0xfffffffd;
        }
        if ((f & 4) == 0) {
            s = s & 0xfffffffb;
        }
    }
    typedef void (__stdcall *Fn)(Render_Inner*, int, unsigned);
    Render_Inner* o = inner;
    (*(Fn*)((char*)o->vtbl + 0x30))(o, 0xa8, s);
}
