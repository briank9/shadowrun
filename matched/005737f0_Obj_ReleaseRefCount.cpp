// STATUS: MATCH
// DOES: [Core] Takes back a reference; destroys the object and frees its memory after the last one.
// FUNCTION: 005737f0
void __stdcall Mem_FreeOrRelease(void*, void*);
extern void* g_tag_0x11e86d8;
struct Obj {
    char pad_0[8];
    int refcount;
    void Destroy_00bccd60();
    int ReleaseRefCount();
};
int Obj::ReleaseRefCount() {
    int n = --refcount;
    if (n == 0) {
        Destroy_00bccd60();
        Mem_FreeOrRelease(this, g_tag_0x11e86d8);
        return 0;
    }
    return n;
}
