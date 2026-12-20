// FLAGS: /O1 /Oy- /Gy
// FUNCTION: 00b77946
struct Obj {
    int pad0;
    unsigned flags;
    void SetAt(int off, int val) {
        *(int*)((char*)this + off) = val;
        flags |= 2;
    }
};
int __stdcall Resource_GetByHandle(int handle, int* out);
int __stdcall Prop_SetFieldAtOffsetTag3(int off, int h, int* p3)
{
    int r = Resource_GetByHandle(h, &h);
    if (r >= 0) {
        if (h != 0 && p3[0] == 3) {
            ((Obj*)h)->SetAt(off, p3[1]);
            r = 0;
        } else {
            r = (int)0x80070057;
        }
    }
    return r;
}
