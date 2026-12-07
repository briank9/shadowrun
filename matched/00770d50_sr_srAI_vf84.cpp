// STATUS: 63.4% nonnull path: original loads field into ecx before loading out; null path re-reads the out arg into edx and eax (two loads), ours reuses one register
namespace sr {
struct srAI {
    char pad_0[0x1d8];
    char* f1d8;
    void vf84(unsigned int* out);
};
}

// FUNCTION: 00770d50
void sr::srAI::vf84(unsigned int* out) {
    char* p = f1d8;
    if (p != 0) {
        unsigned int v = *(unsigned int*)(p + 0x218);
        *out = v;
        return;
    }
    *out = (unsigned int)out & 0xfffffff0;
}
