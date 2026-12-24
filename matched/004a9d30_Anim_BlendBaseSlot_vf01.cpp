// STATUS: MATCH
// DOES: [Animation] Loads the common part of an entry of an animation blender from a file.
// NAME: Anim::BlendBaseSlot::Load
extern int g_table;
struct Finder { int find(int, int); };
struct Stream {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5();
    virtual void transfer(void*, int);
};
struct Info {
    char pad[12];
    int version;
};
namespace Anim {
struct Base {
    int pad[2];
    void load(Stream*, int, Info*);
};
struct Blend;
extern int g_blendClass;
Blend* readBlend(Stream*, Info*, int);
struct BlendBaseSlot : Base {
    Blend* blend;
    void vf01(Stream*, int, Info*);
};

// FUNCTION: 004a9d30
void BlendBaseSlot::vf01(Stream* stream, int key, Info* info) {
    Finder finder;
    load(stream, finder.find(key, g_table), info);
    if (info->version > 0) return;
    bool present = false;
    stream->transfer(&present, 1);
    if (present)
        blend = readBlend(stream, info, g_blendClass);
}
}
