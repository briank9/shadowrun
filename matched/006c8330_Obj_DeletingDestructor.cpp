// STATUS: MATCH
extern int DAT_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* h);

struct MemNode {
    void* m;
    MemNode* Dtor_FreeMemberAndSelf(unsigned char flags);
};

// FUNCTION: 006c8330
MemNode* MemNode::Dtor_FreeMemberAndSelf(unsigned char flags)
{
    if (m != 0) {
        Mem_FreeOrRelease(m, (void*)DAT_011e86d8);
    }
    if ((flags & 1) != 0) {
        Mem_FreeOrRelease(this, (void*)DAT_011e86d8);
    }
    return this;
}
