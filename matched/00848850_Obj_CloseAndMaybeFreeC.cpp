// STATUS: MATCH
// DOES: [Core] Deleting destructor: destroys the part at offset 0xc and frees the memory.
void __stdcall Mem_FreeOrRelease(void* p, void* tag);
extern void* g_memTag_11e86d8;
struct Node {
    void UnlinkAndDelete();
};
struct ObjC {
    char pad_0[0xc];
    Node node;
    ObjC* CloseAndMaybeFree(unsigned char flags);
};
// FUNCTION: 00848850
ObjC* ObjC::CloseAndMaybeFree(unsigned char flags) {
    node.UnlinkAndDelete();
    if ((flags & 1) != 0) {
        Mem_FreeOrRelease(this, g_memTag_11e86d8);
    }
    return this;
}
