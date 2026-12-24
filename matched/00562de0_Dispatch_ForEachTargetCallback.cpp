// STATUS: MATCH
// DOES: [Rendering] Gives a shader all values it needs: from the drawing step, its textures and additional ones.
// NAME: Shader_ApplyParameters
struct Entry16 { int f0; int f4; int f8; int fc; };
struct Target {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13();
    virtual void Apply(void* obj, int v);
};
struct Table {
    char pad_0[0x18];
    void* obj;
    char pad_1c[0x4c - 0x1c];
    struct Arr { int count; int pad_50; Entry16* entries; } arr;
    Entry16* BinarySearch(int key);
};
struct Host;
struct DispatchRec {
    void DispatchSetValue(void* h, void* obj, int unused, int* a);
};
struct Host {
    char pad_0[0x40];
    Table* table;
    Target* targets[1];
    void ForEachMatchingEntry(void* h, void* obj, int a3, int a4);
};

// FUNCTION: 00562de0
bool __cdecl Dispatch_ForEachTargetCallback(void* h, Host* host, int a3, int a4, DispatchRec** recs, int** vals,
                                            int* keys, Target** tgts)
{
    void* obj = host->table->obj;
    if (recs != 0 && vals != 0) {
        while (*recs != 0) {
            if (*vals != 0)
                (*recs)->DispatchSetValue(h, obj, a3, *vals);
            ++recs;
            ++vals;
        }
    } else {
        host->ForEachMatchingEntry(h, obj, a3, a4);
        Table::Arr* t = &host->table->arr;
        for (int i = 0; i < t->count; ++i)
            host->targets[i]->Apply(obj, t->entries[i].f4);
    }
    for (; keys != 0 && tgts != 0 && *tgts != 0; ++keys, ++tgts) {
        Entry16* e = host->table->BinarySearch(*keys);
        if (e != 0)
            (*tgts)->Apply(obj, e->f4);
    }
    return true;
}
