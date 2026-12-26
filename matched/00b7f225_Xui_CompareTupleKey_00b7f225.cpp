// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Compares two font entries without regard to upper and lower case: 0 when they agree, 1 when not, an error when a name or file is missing.
// NAME: XuiFontEntry_Compare
extern "C" int __cdecl _wcsicmp(const wchar_t*, const wchar_t*);

struct TupleKey {
    const wchar_t* a;
    const wchar_t* b;
    const wchar_t* c;
    float f;
    const wchar_t* d;
};

// FUNCTION: 00b7f225
long __stdcall Xui_CompareTupleKey_00b7f225(const TupleKey* p, const TupleKey* q)
{
    if (p == 0 || q == 0 || p->a == 0 || q->a == 0 || p->b == 0 || q->b == 0)
        return 0x80070057;
    if (_wcsicmp(p->a, q->a) != 0)
        return 1;
    if (_wcsicmp(p->b, q->b) != 0)
        return 1;
    if (p->c == 0 && q->c == 0)
        return 0;
    if (p->c == 0 || q->c == 0)
        return 1;
    if (_wcsicmp(p->c, q->c) != 0)
        return 1;
    if ((p->d != 0) != (q->d != 0))
        return 1;
    if (p->d != 0 && q->d != 0 && _wcsicmp(p->d, q->d) != 0)
        return 1;
    if (p->f != q->f)
        return 1;
    return 0;
}
