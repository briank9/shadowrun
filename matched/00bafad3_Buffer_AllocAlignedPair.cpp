// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Font] Makes the common bitmap for letters large enough: rounds the size up and replaces bitmap and surface when needed.
// NAME: XuiBuiltinFontRenderer_ResizeBitmap
void* operator new(unsigned int n);

struct Buf {
    int err;
    int d;
    static void* __stdcall operator new(unsigned int);   // 0x427700
    static void __stdcall operator delete(void*, int);
    Buf(int a, int b, int c);
    void Destroy(int flags);
    int Take() { int e = err; err = 0; return e; }
};
struct Chd {
    int err;
    void Destroy(int flags);
    int Take() { int e = err; err = 0; return e; }
};
Chd* __stdcall CreateChild(Buf* b);

struct Owner {
    int pad[3];
    unsigned cap1;
    unsigned cap2;
    Chd* child;
    Buf* buf;
    long Alloc(int a, int b);
};

// FUNCTION: 00bafad3
long Owner::Alloc(int a, int b)
{
    int r = a % 128;
    if (r) a += 128 - r;
    r = b % 8;
    if (r) b += 8 - r;
    if (cap1 >= (unsigned)a && cap2 >= (unsigned)b) return 0;
    Buf* p = new Buf(a, b, 0);
    if (!p) return 0x8007000e;
    if (p->Take()) {
        p->Destroy(1);
        return 0x80004005;
    }
    Chd* c = CreateChild(p);
    if (!c) {
        p->Destroy(1);
        return 0x8007000e;
    }
    if (c->Take()) {
        p->Destroy(1);
        c->Destroy(1);
        return 0x80004005;
    }
    if (child) child->Destroy(1);
    if (buf) buf->Destroy(1);
    cap1 = a;
    cap2 = b;
    child = c;
    buf = p;
    return 0;
}
