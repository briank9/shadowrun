// STATUS: 40.0% original reserves one stack slot (push ecx before loading the resource) that unused locals (volatile int, int[1], char[4] with /GS-) do not reproduce
// Obj_ClearFlag0x10000: releases the resource at +0x2c (thiscall), then clears bit 0x10000 of the flags at +0x30
struct Resource {
    void ReleaseRefCount();
};
struct Obj {
    char pad_0[0x2c];
    Resource* res;
    unsigned flags;
};

// FUNCTION: 004846e0
void __stdcall Obj_ClearFlag0x10000(Obj* o) {
    o->res->ReleaseRefCount();
    o->flags &= 0xfffeffff;
}
