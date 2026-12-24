// STATUS: MATCH
// DOES: [Spawning] Loads a drop zone with its team and place.
// NAME: Adept::DropZone::Load
namespace Adept {
struct Key {
    unsigned value;
    Key(unsigned, unsigned);
};
struct Archive {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual void Read(void*, unsigned);
};
struct Context { int reserved[3], depth; };
extern unsigned table;
extern void ReadName(Archive*, void**);
struct Base {
    char reserved[12];
    void vf01(Archive*, const Key&, Context*);
};
struct DropZone : Base {
    void* name;
    float position[3];
    unsigned padding;
    float transform[12];
    void vf01(Archive*, unsigned, Context*);
};

// FUNCTION: 0051f9c0
void DropZone::vf01(Archive* input, unsigned id, Context* context) {
    Base::vf01(input, Key(id, table), context);
    if (context->depth <= 0) {
        ReadName(input, &name);
        input->Read(position, sizeof(position));
        input->Read(transform, sizeof(transform));
    }
}
}
