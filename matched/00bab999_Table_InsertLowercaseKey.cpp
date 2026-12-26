// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Rendering] Finds a texture by its file name in the cache, counts one more user and hands out texture and description.
// NAME: XuiTextureCache_GetByName
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

struct IUnk {
    virtual long __stdcall QueryInterface(void*, void**);
    virtual unsigned long __stdcall AddRef();
};

struct Info { int v[7]; };

struct Entry {
    char pad_0[8];
    int ref;        // 0x08
    Info info;      // 0x0c
    IUnk* obj;      // 0x28
};

struct Table {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void __stdcall Touch(Entry* e);
    char pad_4[0x60];
    int cs[6];      // 0x64
    unsigned Hash(const unsigned short* key);
    Entry* Find(const unsigned short* key, unsigned h);
};

// FUNCTION: 00bab999
Entry* __stdcall Table_InsertLowercaseKey(Table* t, const unsigned short* key, IUnk** out, Info* info) {
    if (key == 0 || out == 0) return 0;
    *out = 0;
    unsigned h = t->Hash(key);
    void* cs = t->cs;
    EnterCriticalSection(cs);
    Entry* e = t->Find(key, h);
    if (e == 0) {
        LeaveCriticalSection(cs);
        return 0;
    }
    IUnk* o = e->obj;
    *out = o;
    o->AddRef();
    e->ref++;
    t->Touch(e);
    if (info) *info = e->info;
    LeaveCriticalSection(cs);
    return e;
}
