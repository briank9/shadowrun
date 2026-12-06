// STATUS: 50.0% original loads the param before the lea of the pointer; register choice differs (eax/edx vs ecx)
extern char g_1953f7c;
void __stdcall Str_FormatWide(void* p, int v);
struct DispObj {
    void Dispatch(int a);
};

// FUNCTION: 00744980
void DispObj::Dispatch(int a) {
    char* p = (char*)this + 0x78;
    if (g_1953f7c == 0) p = (char*)this + 0xa8;
    Str_FormatWide(p, a);
}
