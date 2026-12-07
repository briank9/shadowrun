// STATUS: MATCH
extern int g_memTag_11e86d8;
void __stdcall Mem_FreeOrRelease(void* p, int tag);

struct MemberRel {
    char pad_0[0x60];
    void* f60;
    MemberRel* ReleaseAt60Delete(unsigned char flag);
};

// FUNCTION: 0067be70
MemberRel* MemberRel::ReleaseAt60Delete(unsigned char flag) {
    if (f60 != 0) {
        Mem_FreeOrRelease(f60, g_memTag_11e86d8);
    }
    if ((flag & 1) != 0) {
        Mem_FreeOrRelease(this, g_memTag_11e86d8);
    }
    return this;
}
