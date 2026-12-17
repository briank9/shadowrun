// STATUS: 19.0% 16-byte member copy via hidden return; original does add ecx,0xb4 then loads through ecx, not matched
struct I4_9c7 { int a, b, c, d; };
struct Q9c7 { char pad_0[0xb4]; I4_9c7 v; I4_9c7 Get() const; };

// FUNCTION: 009c7ad0
I4_9c7 Q9c7::Get() const
{
    I4_9c7 r;
    r.a = v.a;
    r.b = v.b;
    r.c = v.c;
    r.d = v.d;
    return r;
}
