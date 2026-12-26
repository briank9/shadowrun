// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Message 0xA of a multi-line edit field: lets go of its objects and cancels text that the Windows input method is composing.
// NAME: XuiMultilineEdit_OnDestroy
extern void __stdcall Handle_ValidateAndFinalize(void*);
extern void* (__stdcall *Acquire)(void*);
extern void (__stdcall *Notify)(void*, int, int, int);
extern void (__stdcall *Release)(void*, void*);
struct Handle {
    void* p;
    __forceinline void reset() {
        if (p) {
            Handle_ValidateAndFinalize(p);
            p = 0;
        }
    }
};
struct Obj {
    char pad[0xbc];
    int active;
    char padC0[0x30];
    Handle handle;
    char padF4[0x10];
    void* owner;
    int Obj_ReleaseHandlesAndNotify(void*);
};

// FUNCTION: 00b9b33e
int Obj::Obj_ReleaseHandlesAndNotify(void*)
{
    handle.reset();
    if (active && owner) {
        void* resource = Acquire(owner);
        if (resource) {
            Notify(resource, 0x15, 4, 0);
            Release(owner, resource);
        }
    }
    return 0;
}
