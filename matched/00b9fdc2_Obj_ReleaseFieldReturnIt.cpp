// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Files] Returns the object at +0x1C of a package stream with one more owner. Probably: the transport that opened it.
// NAME: XuiPackageStream_GetParent
struct Obj {
    char pad_0[0x1c];
    void* f1c;
};

// FUNCTION: 00b9fdc2
void* __stdcall Obj_ReleaseFieldReturnIt(Obj* self) {
    if (self->f1c != 0) {
        ((void (__stdcall *)(void*))(**(void***)self->f1c))(self->f1c);
    }
    return self->f1c;
}
