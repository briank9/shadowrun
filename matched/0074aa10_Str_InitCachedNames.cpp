// STATUS: MATCH
// DOES: [Menus] Copies ten names of one kind and five of another from the menu data for the screens.
// NAME: ShellData_CopyNames
extern "C" __declspec(dllimport) int __cdecl wcscpy_s(wchar_t*, unsigned, const wchar_t*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*) throw();

struct WString {
    wchar_t* data;
    WString(const wchar_t*);
    WString& operator=(const wchar_t*);
    ~WString() {
        if (data && !InterlockedDecrement((long*)data - 1))
            Mem_FreeOrRelease((long*)data - 1, g_heap);
    }
};
struct EncodedName {
    unsigned value;
    const wchar_t* Decode();
};
struct NameSource {
    char pad[0x12c];
    EncodedName primary[10];
    char pad154[0x31c - 0x154];
    EncodedName secondary[5];
};
struct Provider {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual NameSource* GetNames();
};
extern Provider* g_provider;

struct NameCache {
    char pad[0x1c];
    wchar_t primary[50][0x20c];
    wchar_t secondary[50][0x20c];
    char pad1997c[0x410];
    int primaryCount, secondaryCount;
};

// FUNCTION: 0074aa10
void Str_InitCachedNames(NameCache* cache)
{
    cache->primaryCount = 0;
    NameSource* names = g_provider->GetNames();
    WString text(names->primary[0].Decode());
    wcscpy_s(cache->primary[cache->primaryCount++], 0x104, text.data);
    for (int i = 1; i < 10; ++i) {
        text = names->primary[i].Decode();
        wcscpy_s(cache->primary[cache->primaryCount++], 0x104, text.data);
    }
    cache->secondaryCount = 0;
    text = names->secondary[0].Decode();
    wcscpy_s(cache->secondary[cache->secondaryCount++], 0x104, text.data);
    text = names->secondary[1].Decode();
    wcscpy_s(cache->secondary[cache->secondaryCount++], 0x104, text.data);
    text = names->secondary[2].Decode();
    wcscpy_s(cache->secondary[cache->secondaryCount++], 0x104, text.data);
    text = names->secondary[3].Decode();
    wcscpy_s(cache->secondary[cache->secondaryCount++], 0x104, text.data);
    text = names->secondary[4].Decode();
    wcscpy_s(cache->secondary[cache->secondaryCount++], 0x104, text.data);
}
