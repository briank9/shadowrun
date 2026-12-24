// STATUS: MATCH
// DOES: [Particles] Loads the settings of a force that pulls particles to a target.
// NAME: PixelStorm::Seeker::Load
namespace PixelStorm {
struct Archive {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual Archive& Read(void*, unsigned);
};
struct Context { int reserved[3], depth; };
struct Key {
    int index;
    Key* Find(int, int);
};
extern int g_type;
struct Seeker {
    char reserved[0x60];
    float a, b, c, d;
    void Refresh(Archive*, Key*, Context*);
    void vf01(Archive*, int, Context*);
};

// FUNCTION: 006e69c0
void Seeker::vf01(Archive* archive, int type, Context* context) {
    Key key;
    Refresh(archive, key.Find(type, g_type), context);
    if (context->depth <= 0)
        archive->Read(&a, 4).Read(&b, 4).Read(&d, 4).Read(&c, 4);
}
}
