// STATUS: 99.4% null-branch jmp targets setne instead of je
// FUNCTION: 0x005a2f90
// FLAGS: /O2 /Gy /EHsc /arch:SSE2

extern "C" int __cdecl wcscmp(const wchar_t*, const wchar_t*);
#pragma intrinsic(wcscmp)

struct WString {
    const wchar_t* s;
};

struct Entry {
    char pad[0x16c];
    const wchar_t* name;
};

struct CacheIter {
    void* owner;
    Entry* cur;

    CacheIter(void* o) : owner(o), cur(0) { Reclaim(); }
    void Reclaim();
    Entry* Next();
    void Release();
};

static __forceinline bool StrNeq(const wchar_t* a, const wchar_t* b) {
    if (a == 0) return b != 0;
    if (b == 0) return true;
    return wcscmp(a, b) != 0;
}

struct Container {
    char pad[0x8c];
    char cache;
    Entry* FindByName(const WString& name);
};

Entry* Container::FindByName(const WString& name) {
    CacheIter it(&cache);
    for (Entry* e = it.Next(); e != 0; e = it.Next()) {
        it.Release();
        if (!StrNeq(e->name, name.s))
            return e;
    }
    return 0;
}
