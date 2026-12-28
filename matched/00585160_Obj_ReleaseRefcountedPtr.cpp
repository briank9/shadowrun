// STATUS: MATCH
// DOES: [Memory] Destroys an array whose length stands in front of it, or only frees its memory when it is empty.
// NAME: AlignedArray_Delete_00585160
// FUNCTION: 00585160
extern void __stdcall FreeMem(void* p, void* alloc);
void* g_alloc;
struct Target {
    virtual void v0();
    virtual void vf04(int flags);
};
struct Holder {
    Target* ptr;
    void Release();
};
void Holder::Release() {
    Target* p = ptr;
    if (p) {
        int* hdr = (int*)((char*)p - 0x10);
        if (*hdr != 0) {
            p->vf04(3);
        } else {
            FreeMem(hdr, g_alloc);
        }
    }
}
