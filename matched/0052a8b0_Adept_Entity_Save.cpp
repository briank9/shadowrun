// STATUS: MATCH
// DOES: [Objects] Saves an object of the level: marks, place, state and team.
// NAME: Adept::Entity::Save
struct Archive {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Write(const void* p, int n);   // 0x1c
};
struct SaveCtx { int a, b, c; int mode; };   // mode at 0x0c
struct Globals { char pad[0x20]; char useId; };
extern Globals* g_saveGlobals;                 // DAT_0126de9c

struct Obj { char pad[0x90]; char data[0x30]; };
struct Handle { unsigned h; Obj* Resolve(); };

void Archive_WritePtr(Archive* ar, void* p);

namespace Adept {
struct Component {
    void Save(Archive* ar, SaveCtx* ctx);
};
struct Entity : Component {
    char pad_0[0x28];
    unsigned flags;     // 0x28
    unsigned id;        // 0x2c
    int f30;            // 0x30
    char pad_34[0x2c];
    Handle h;           // 0x60
    char pad_64[0x14];
    int state;          // 0x78
    int pad_7c;
    int key;            // 0x80
    bool IsBit19() const { return (flags >> 19) & 1; }
    void Save(Archive* ar, SaveCtx* ctx);
};

// FUNCTION: 0052a8b0
void Entity::Save(Archive* ar, SaveCtx* ctx) {
    Component::Save(ar, ctx);
    if (ctx->mode <= 0) {
        if (g_saveGlobals->useId)
            ar->Write(&id, 4);
        else
            ar->Write(&flags, 4);
        if (!IsBit19()) {
            Obj* o = h.Resolve();
            ar->Write(o->data, 0x30);
        }
        ar->Write(&state, 4);
        Archive_WritePtr(ar, &key);
        ar->Write(&f30, 4);
    }
}
}
