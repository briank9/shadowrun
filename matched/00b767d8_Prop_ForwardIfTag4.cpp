// STATUS: 20.6% stdcall ok; ecx/eax register order for h and p3 differs (h loaded into eax, original uses ecx)
// FLAGS: /O2 /Oy- /Gy
// FUNCTION: 00b767d8
int __stdcall Resource_GetByHandle(int handle, int* out);
struct FieldTarget { int SetField(float v); };
int __stdcall Prop_ForwardIfTag4(int p1, int h, int* p3)
{
    int r = Resource_GetByHandle(h, &h);
    if (r >= 0) {
        if (h == 0 || p3[0] != 4)
            r = (int)0x80070057;
        else
            r = ((FieldTarget*)(h + 4))->SetField(((float*)p3)[1]);
    }
    return r;
}
