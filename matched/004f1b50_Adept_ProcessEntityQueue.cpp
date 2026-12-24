// STATUS: MATCH
// DOES: [Map] Saves the world: the number of its objects and the objects.
// NAME: Adept::World::Save
// Adept_ProcessEntityQueue: thiscall(stream, ctx), ret 8. Saves the base entity, then (when ctx->mode < 1) writes the pool count
// and every entry of the pool at this+0xa8 through an iterator.
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Write(void* p, int n);   // +0x1c
};
struct Ctx { int pad[3]; int mode; };
struct Entry { void WriteRange(Stream* s, Ctx* c); };
struct Pool { int Count(); };
struct PoolIter {
    Pool* pool;
    int idx;
    void Reset();
    Entry* Next();
    void Release();
};
struct EntityBase { void Save(Stream* s, Ctx* c); };
struct Obj : EntityBase {
    char pad[0xa8];
    Pool pool;
    void Process(Stream* s, Ctx* c);
};

// FUNCTION: 004f1b50
void Obj::Process(Stream* s, Ctx* c) {
    Save(s, c);
    if (c->mode <= 0) {
        int n = pool.Count();
        s->Write(&n, 4);
        __declspec(align(8)) PoolIter it;
        it.pool = &pool;
        it.idx = 0;
        it.Reset();
        Entry* e;
        while ((e = it.Next()) != 0) {
            it.Release();
            e->WriteRange(s, c);
        }
    }
}
