// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Files] Returns the object at +0x14 of a memory stream with one more owner. Probably: the transport that opened it.
// NAME: XuiMemoryStream_GetParent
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
