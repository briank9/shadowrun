// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Gives an animated property a new list of keys, its own or a shared one with an owner that is counted, and remembers its last frame.
// NAME: XuiTrack_SetKeys
struct Slot {
    unsigned key;
    char reserved[24];
};
struct Object {
    char reserved[0x1c];
    int count;
    Slot* slots;
    unsigned lastKey;
    char padding[12];
    unsigned allocator;
    int unknown;
    int shared;
    void* ref;
};
extern void __stdcall FreeSlots(Slot*, int, unsigned);
extern void __stdcall Release(void*);
extern void __stdcall AddRef(void*);

// FUNCTION: 00b7e197
void __stdcall Obj_SetRefAndSlot(Object* obj, Slot* slots, int count, int shared, void* ref) {
    if (!obj->shared)
        FreeSlots(obj->slots, obj->count, obj->allocator);
    else {
        Release(obj->ref);
        obj->ref = 0;
    }
    obj->slots = slots;
    obj->count = count;
    obj->shared = shared;
    if (shared) {
        obj->ref = ref;
        if (ref)
            AddRef(ref);
    }
    obj->lastKey = 0;
    if (count > 0)
        obj->lastKey = slots[count - 1].key;
}
