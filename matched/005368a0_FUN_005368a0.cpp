// STATUS: MATCH
// DOES: [Rendering] Locks the vertex buffer for writing (Direct3D Lock).
typedef int (__stdcall *F5368)(void*, int, int, int*, int);
struct H5368 { int pad_0; void* obj; int Get(unsigned short a, unsigned short b); };

// FUNCTION: 005368a0
int H5368::Get(unsigned short a, unsigned short b)
{
    int r = 0;
    void* o = obj;
    F5368 f = (F5368)(*(void***)o)[11];
    f(o, a * 2, b * 2, &r, 0x800);
    return r;
}
