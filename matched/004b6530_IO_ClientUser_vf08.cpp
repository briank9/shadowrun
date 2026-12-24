// STATUS: MATCH
// DOES: [Files] Collects a result of Source Depot, made of names and values.
// NAME: IO::ClientUser::AddResult
#include <new>
struct WS {
    char* s;
    WS() : s(0) {}
    WS& operator=(const char* src);
};
struct WSPair { WS a; WS b; };
void __cdecl String_FormatVarArgs(WS* dst, const char* fmt, ...);
extern const char g_fmtFlag[];
extern const char g_fmtNoFlag[];

struct WSPairVec {
    WSPair* data;
    int count;
    int capacity;
    int minGrow;
    void Reserve(int n);
    void Shrink(int n);
    __forceinline void Hint(int n) {
        int r = (n + 7) & ~7;
        if (r > minGrow) minGrow = r;
    }
    __forceinline void SetCount(int n) {
        if (n > count) {
            Reserve(n);
            for (int k = count; k < n; k++)
                new (&data[k]) WSPair();
            count = n;
        } else if (n < count) {
            Shrink(n);
        }
    }
};

struct OuterVec {
    WSPairVec* data;
    int count;
    int capacity;
    int minGrow;
    void Grow(int n);
    void Truncate(int n);
    __forceinline void Hint(int n) {
        int r = (n + 0x1f) & ~0x1f;
        if (r > minGrow) minGrow = r;
    }
    __forceinline void SetCount(int n) {
        if (n > count) Grow(n);
        else if (n < count) Truncate(n);
    }
};

__forceinline void Set(WSPair* p, const char* name, int val, int flag)
{
    p->a = name;
    String_FormatVarArgs(&p->b, flag ? g_fmtFlag : g_fmtNoFlag, val);
}

struct IEnum {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual long __stdcall Get(int idx, const char** name, int* val, int r, int* flag);
};

struct ClientUser {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual long __stdcall vf08(IEnum* e);
    char pad[0x3c];
    OuterVec vec;
};

// FUNCTION: 004b6530
long __stdcall ClientUser::vf08(IEnum* e)
{
    int n = vec.count;
    int r = (n + 0x20) & ~0x1f;
    OuterVec* v = &vec;
    if (r > v->minGrow) v->minGrow = r;
    v->SetCount(n + 1);
    const char* name;
    int val;
    int flag;
    for (int idx = 0; e->Get(idx, &name, &val, 0, &flag) == 0; ++idx) {
        int m = v->data[n].count;
        v->data[n].Hint(m + 1);
        v->data[n].SetCount(m + 1);
        Set(&v->data[n].data[m], name, val, flag);
    }
    return 0;
}
