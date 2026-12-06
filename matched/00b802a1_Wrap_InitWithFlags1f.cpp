// STATUS: 64.5% original keeps the object pointer in ecx across the ctor (mov eax,ecx) where ours reloads it; the Init returning Obj* form is closest
// FLAGS: /O1 /Oy- /Gy
// FUNCTION: 00b802a1
struct Obj20 { int pad[5]; Obj20* Init(int flags); };
void __stdcall Apply_ToObj(int a, Obj20* o);
void __stdcall Wrap_InitWithFlags1f(int a)
{
    Obj20 o;
    Obj20* p = o.Init(0x1f);
    Apply_ToObj(a, p);
}
