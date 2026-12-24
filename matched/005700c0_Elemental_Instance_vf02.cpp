// STATUS: MATCH
// DOES: [Files] Saves an object that places a shape in the world, together with the shape.
// NAME: Elemental::Instance::Save
struct Stream {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void Write(const void*, int);
    void WriteBool(bool n) { Write(&n, sizeof(n)); }
};
struct Context { int pad[3], version; };
namespace Elemental {
struct Range { void Serialize_WriteRange(Stream*, Context*); };
struct Handle { Range* Resolve(); };
struct Base {
    char pad[0x150];
    void Obj_SerializeState(Stream*, Context*);
};
struct Instance : Base {
    Handle handle;
    void vf02(Stream*, Context*);
};

// FUNCTION: 005700c0
void Instance::vf02(Stream* stream, Context* context)
{
    Obj_SerializeState(stream, context);
    if (context->version <= 0) {
        Range* range = handle.Resolve();
        if (range) {
            stream->WriteBool(true);
            range->Serialize_WriteRange(stream, context);
        } else {
            stream->WriteBool(false);
        }
    }
}
}
