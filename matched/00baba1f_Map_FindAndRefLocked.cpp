// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Rendering] Finds the texture of a colour gradient in the cache and counts one more user.
// NAME: XuiTextureCache_GetByGradient
struct Lock { char data[24]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(Lock *);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(Lock *);
struct Value {
    struct Methods {
        void *first;
        void (__stdcall *AddRef)(Value *);
    } *methods;
};
struct Entry {
    int pad[2];
    int count;
    char pad2[0x28 - 0xc];
    Value *value;
};
struct Table {
    struct Methods {
        void *pad[0x20 / 4];
        void (__stdcall *Notify)(Table *, Entry *);
    } *methods;
    char pad[0x64 - 4];
    Lock lock;
    int Hash(int, const void *);
    Entry *Find(int, const void *, int);
};

// FUNCTION: 00baba1f
Entry *__stdcall FindAndRef(Table *table, int kind, const void *key, Value **out) {
    if (!key || !out) return 0;
    *out = 0;
    int hash = table->Hash(kind, key);
    EnterCriticalSection(&table->lock);
    Entry *e = table->Find(kind, key, hash);
    if (!e) {
        LeaveCriticalSection(&table->lock);
        return 0;
    }
    *out = e->value;
    (*out)->methods->AddRef(*out);
    ++e->count;
    table->methods->Notify(table, e);
    LeaveCriticalSection(&table->lock);
    return e;
}
