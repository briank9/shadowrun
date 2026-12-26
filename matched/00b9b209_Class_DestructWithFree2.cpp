// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Sets the vtable 00ff2908, frees the value at +0x10 of the object and sets the vtable 00ff2860; used by Dtor_ConditionalFree.
extern "C" char vftable_ff2908[];
extern "C" char vftable_ff2860[];
void __stdcall SafeFree_Object(void* p);

struct Class_DestructWithFree2 {
    void* vptr;
    char pad_4[0xc];
    int f10;
    void DestructWithFree2();
};

// FUNCTION: 00b9b209
void Class_DestructWithFree2::DestructWithFree2() {
    int p = f10;
    vptr = vftable_ff2908;
    SafeFree_Object((void*)p);
    vptr = vftable_ff2860;
}
