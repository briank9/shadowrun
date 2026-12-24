// STATUS: MATCH
// DOES: [Rendering] Adds the values of a shape to a group of shader parameters, with its own bones and blend shape weights if it has any.
// NAME: Elemental::IndexedPrimitive::AddParameters
namespace Elemental {
struct Primitive {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24();
    bool vf17(void*, void*, void*);
    char reserved[0xfc];
};
struct PatchPrimitive : Primitive {
    int count;
    int padding[2];
    void* extra;
    virtual bool Handle(void*, void*, void*);
    virtual bool HandleExtra(void*, void*, void*);
    bool vf17(void*, void*, void*);
};

// FUNCTION: 00576250
bool PatchPrimitive::vf17(void* a, void* b, void* c) {
    if (!Primitive::vf17(a, b, c))
        return false;
    if (count > 0 && !Handle(a, b, c))
        return false;
    if (extra && !HandleExtra(a, b, c))
        return false;
    return true;
}
}
