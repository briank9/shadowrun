// STATUS: MATCH (FLAGS /O1 /Gy (library region))
// FLAGS: /O1 /Gy
// DOES: [UI] Property setter "Text" of a menu control: takes a text (type 5).
// NAME: XuiControl_SetPropText
int __stdcall Callee_b7b80b(int a, int b);
struct Hdr { int tag; int f4; };

// FUNCTION: 00b7c8a0
int __stdcall F_00b7c8a0(int a1, int a2, Hdr* p)
{
    if (p->tag != 5)
        return (int)0x80070057;
    return Callee_b7b80b(a2, p->f4);
}
