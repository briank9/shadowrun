// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Sets the old matrix, colour and clipping again after an element has been drawn.
// NAME: XuiRender_RestoreState
struct Child {
    int count;
    unsigned data[1];
};

struct Source {
    int first, second, third;
    Child* child;
};
struct Dest {
    void* object;
    int first, second, third;
};

extern void __stdcall Wrap_NullCheckSetField0xD0(void*, int);
extern void __stdcall Wrap_ForwardShaderParams(void*, unsigned*);
extern void __stdcall SafeFree_Object(void*);

// FUNCTION: 00b88fb5
int __stdcall Obj_CopyAndReleaseChild(Dest* dst, Source* src) {
    dst->first = src->first;
    dst->second = src->second;
    dst->third = src->third;
    Wrap_NullCheckSetField0xD0(dst->object, src->second);
    Child* child = src->child;
    if (child) {
        if (child->count == 0)
            Wrap_ForwardShaderParams(dst->object, 0);
        else
            Wrap_ForwardShaderParams(dst->object, child->data);
        SafeFree_Object(child);
        src->child = 0;
    }
    return 0;
}
