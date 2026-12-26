// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Frees the keys of one animated property, or gives the shared ones back, and sets it to its start values.
// NAME: XuiTrack_Free
struct Object {
    char pad[0x1c];
    unsigned height;
    void* grid;
    unsigned state, enabled;
    char pad2[8];
    unsigned width;
    void* buffer;
    int shared;
    void* owner;
};
extern void __stdcall Array_FreeGrid(void*, unsigned, unsigned);
extern void __stdcall Obj_DecRefAndFree(void*);
extern void __stdcall Init_Vec4Defaults(Object*);
extern void __stdcall SafeFree_Object(void*);

// FUNCTION: 00b7e4a8
void __stdcall Class_ResetAndRelease(Object* o) {
    if (!o->shared)
        Array_FreeGrid(o->grid, o->height, o->width);
    else {
        Obj_DecRefAndFree(o->owner);
        o->owner = 0;
    }
    o->grid = 0;
    o->height = 0;
    o->shared = 0;
    o->owner = 0;
    o->state = 0;
    Init_Vec4Defaults(o);
    o->enabled = 1;
    SafeFree_Object(o->buffer);
    o->buffer = 0;
    o->width = 0;
}
