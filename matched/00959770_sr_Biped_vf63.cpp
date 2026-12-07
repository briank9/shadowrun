// STATUS: MATCH
char __stdcall Obj_IsValueBelowThreshold(int v);

struct VTV {
    void __thiscall vf63(int v);
};

struct Biped : VTV {
    void __thiscall vf63(int v);
};

// FUNCTION: 00959770
void __thiscall Biped::vf63(int v)
{
    char c = Obj_IsValueBelowThreshold(v);
    if (c == 0) {
        typedef void (__thiscall *Fn)(void*, int);
        Fn fn = *(Fn*)(*(int*)this + 0x134);
        fn(this, 0);
        VTV::vf63(v);
    }
}
