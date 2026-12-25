// STATUS: MATCH
// DOES: [AI] Saves the plans that bot teams have for a map.
// NAME: sr::teamMapData::Save
struct Archive {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6();
    virtual void Serialize(void* p, int n);
};
struct SerialCtx { int pad[3]; int version; };

// writes the size of the saved object; reads this+8, so it is a member and not a free function
struct Saveable { void WriteSizeWord(Archive* ar, SerialCtx* ctx); };   // 0x46df80

struct Item { void Save(Archive* ar, SerialCtx* ctx); };

template<class T> struct Vec {
    int alloc;
    T* vbegin;
    T* vend;
    T* vcap;
    int size() const { return vbegin == 0 ? 0 : vend - vbegin; }
};

namespace sr {
struct teamMapData : Saveable {
    void Save(Archive* ar, SerialCtx* ctx);
    int pad_0[3];
    Vec<Item*> v0c;   // 0x0c
    Item* f1c;
    Item* f20;
    Item* f24;
    Item* f28;
    Item* f2c;
    Vec<Item*> v30;   // 0x30
    Vec<Item*> v40;   // 0x40
    Vec<Item*> v50;   // 0x50
    Vec<Item*> v60;   // 0x60
};

// FUNCTION: 008554d0
void teamMapData::Save(Archive* ar, SerialCtx* ctx)
{
    WriteSizeWord(ar, ctx);
    if (ctx->version <= 0) {
        int c = v0c.size();
        ar->Serialize(&c, 4);
        for (int i = 0; i < c; i++)
            v0c.vbegin[i]->Save(ar, ctx);
        f1c->Save(ar, ctx);
        f20->Save(ar, ctx);
        f24->Save(ar, ctx);
        f28->Save(ar, ctx);
        f2c->Save(ar, ctx);
        c = v30.size();
        ar->Serialize(&c, 4);
        for (int i = 0; i < c; i++)
            v30.vbegin[i]->Save(ar, ctx);
        c = v40.size();
        ar->Serialize(&c, 4);
        for (int i = 0; i < c; i++)
            v40.vbegin[i]->Save(ar, ctx);
        c = v50.size();
        ar->Serialize(&c, 4);
        for (int i = 0; i < c; i++)
            v50.vbegin[i]->Save(ar, ctx);
        c = v60.size();
        ar->Serialize(&c, 4);
        for (int i = 0; i < c; i++)
            v60.vbegin[i]->Save(ar, ctx);
    }
}
}
