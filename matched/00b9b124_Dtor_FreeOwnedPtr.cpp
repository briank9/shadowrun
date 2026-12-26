// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Sets the vtable 00ff28fc, frees the value at +0x24 of the object and sets the vtable 00ff2860; used by Class_DtorWithOptFree3.
extern "C" char vftable_ff28fc[];
extern "C" char vftable_ff2860[];
void __stdcall SafeFree_Object(void* p);

struct Dtor {
    void* vptr;
    char pad_4[0x20];
    int f24;
    void FreeOwnedPtr();
};

// FUNCTION: 00b9b124
void Dtor::FreeOwnedPtr() {
    int p = f24;
    vptr = vftable_ff28fc;
    SafeFree_Object((void*)p);
    vptr = vftable_ff2860;
}
