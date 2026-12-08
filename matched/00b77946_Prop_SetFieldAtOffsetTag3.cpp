// STATUS: 52.4% h and p3 register order swapped (original keeps h in eax, p3 in ecx); sister of 00b767d8
// FLAGS: /O1 /Oy- /Gy
// FUNCTION: 00b77946
int __stdcall Resource_GetByHandle(int handle, int* out);

int __stdcall Prop_SetFieldAtOffsetTag3(int off, int h, int* p3)
{
    int r = Resource_GetByHandle(h, &h);
    if (r >= 0) {
        if (h != 0 && *p3 == 3) {
            *(int*)(h + off) = p3[1];
            *(unsigned*)(h + 4) |= 2;
            r = 0;
        } else {
            r = 0x80070057;
        }
    }
    return r;
}
