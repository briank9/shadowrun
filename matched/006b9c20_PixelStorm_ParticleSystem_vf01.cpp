// STATUS: MATCH
// DOES: [Particles] Loads the settings of a particle layer.
// NAME: PixelStorm::ParticleSystem::Load
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual void Read(void* p, int n);
};
struct Ctx { int pad[3]; int count; };
struct ClassTable;
extern ClassTable* g_classTable;
extern void* g_particleClass;

struct Finder { int FindIndex(unsigned* ver, ClassTable* t); };
void* Serial_CreateObjectFromClass(Stream* s, Ctx* c, int n, void* cls);

struct NodeRef { void* p; void Assign(void* o); };

namespace PixelStorm {
struct Layer {
    virtual void v0();
    virtual void Load(Stream* s, int idx, Ctx* c);
    char pad[0x48 - 4];
};
struct ParticleSystem : Layer {
    NodeRef ref;   // 0x48
    int f4c;       // 0x4c
    int mode;      // 0x50
    virtual void Load(Stream* s, unsigned* ver, Ctx* c);
};

// FUNCTION: 006b9c20
void ParticleSystem::Load(Stream* s, unsigned* ver, Ctx* c)
{
    Finder f;
    Layer::Load(s, f.FindIndex(ver, g_classTable), c);
    if (c->count <= 0) {
        ref.Assign(Serial_CreateObjectFromClass(s, c, 4, g_particleClass));
        if ((*ver & 0xfff00000) >= 0x100000) {
            s->Read(&f4c, 4);
            s->Read(&mode, 4);
        }
    }
}
}
