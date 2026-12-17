// STATUS: 51.4% ctor-like stores; vtable-ish pointer at +8 is an extern here, a literal in the original gives 40%; 0x80000000 kept in edx in the original
extern char g_ptr_667d20;
struct O667 { int a; unsigned b; void* p; unsigned char c; char pad_d[0x43]; int d50; unsigned e54; O667* Init(); };

// FUNCTION: 00667d20
O667* O667::Init()
{
    a = 0;
    c = 0;
    p = &g_ptr_667d20;
    d50 = 0;
    e54 = 0x80000000u;
    b = 0xffff0000u;
    return this;
}
