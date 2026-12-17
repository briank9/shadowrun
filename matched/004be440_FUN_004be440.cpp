// STATUS: 17.5% thiscall Vec4::Set_Add form; original keeps a 2-arg ret 8 with hidden ecx, statement order still differs
struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
    void Set_Add(const Vec4& a, const Vec4& b);
};

// FUNCTION: 004be440 ?Set_Add@Vec4@@QAEXABU1@0@Z
void Vec4::Set_Add(const Vec4& a, const Vec4& b)
{
    y = (float)((double)a.y + (double)b.y);
    x = (float)((double)a.x + (double)b.x);
    z = (float)((double)a.z + (double)b.z);
    w = (float)((double)a.w + (double)b.w);
}
