// STATUS: MATCH
// DOES: [Game logic] Returns the object that a mission script action is for.
// NAME: gaia::Action::GetTarget
struct Object;
struct HandleEntry { Object* object; unsigned tag; };
extern HandleEntry g_handleTable[];

__forceinline Object* Resolve(const unsigned* handle) {
    volatile HandleEntry* entry = &g_handleTable[*handle & 0xffff];
    Object* object = entry->object;
    unsigned tag = entry->tag;
    volatile HandleEntry copy;
    unsigned key = *handle;
    copy.object = object;
    copy.tag = tag;
    unsigned __int64 a = copy.tag;
    unsigned __int64 b = key;
    return a == b ? copy.object : 0;
}

struct Handle { unsigned value; Object* Get(); };
struct Owner { char pad[0x70]; Handle handle; void Dispatch_005b4b60(); };
struct State {
    char data[0x54 - 0x1c];
    int Check(Object*);
    void Update(Object*);
};
struct Self {
    char pad[0x1c];
    State state;
    Owner* owner;
    void Obj_CheckStateAndDispatch();
};

// FUNCTION: 005b24d0
void Self::Obj_CheckStateAndDispatch()
{
    if (state.Check(Resolve(&owner->handle.value)) == 12)
        owner->Dispatch_005b4b60();
    else
        state.Update(owner->handle.Get());
}
