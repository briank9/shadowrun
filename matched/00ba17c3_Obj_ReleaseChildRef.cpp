// STATUS: MATCH
// FLAGS: /O1 /Gy
struct Obj {
    char pad_0[0x14];
    void* f14;
};

// FUNCTION: 00ba17c3
void* __stdcall Obj_ReleaseChildRef(Obj* self) {
    if (self->f14 != 0) {
        ((void (__stdcall *)(void*))(**(void***)self->f14))(self->f14);
    }
    return self->f14;
}
