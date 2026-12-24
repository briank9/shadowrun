// STATUS: MATCH
// DOES: [Animation] Loads the common part of all animation holders and blenders from a file.
// NAME: Anim::BlenderNodeBase::Load
struct Stream {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void Read(void*, int);
    char pad[0xc];
    unsigned position, limit;
};
struct Context { int pad[3], version; };
extern int g_class;
struct Lookup {
    int data;
    int FindIndexBinary(int, int);
};
namespace Anim {
struct Base {
    void vf01(Stream*, int, Context*);
};
struct BlenderNodeBase : Base {
    void vf01(Stream*, Lookup, Context*);
};

// FUNCTION: 004b4880
void BlenderNodeBase::vf01(Stream* s, Lookup id, Context* context)
{
    Base::vf01(s, id.FindIndexBinary(id.data, g_class), context);
    if (context->version <= 0) {
        unsigned size;
        s->Read(&size, sizeof(size));
        if (size > 0) {
            s->position += size + 1;
            if (s->position > s->limit)
                s->limit = s->position;
        }
    }
}
}
