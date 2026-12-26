// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Stores one of the four border sizes of a nine-grid image, given as a number (type 3).
// NAME: XuiNineGrid_SetPropOffset
struct Obj { int pad0; unsigned flags; __forceinline void SetAt(int off, int val) { *(int*)((char*)this + off) = val; flags |= 2; } };
int __stdcall Get(int handle, Obj** out);
struct Val { int type; int v; };
// FUNCTION: 00b77946
int __stdcall SetField(int off, int h, Val* p3)
{
    Obj* o;
    int r = Get(h, &o);
    if (r >= 0) {
        if (o && p3->type == 3) {
            o->SetAt(off, p3->v);
            r = 0;
        }
        else r = 0x80070057;
    }
    return r;
}
