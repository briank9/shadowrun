// STATUS: 73.1% block layout: original puts mov eax,1 before the shared xor-eax zero exit, ours orders the blocks the other way
struct LspUploadManager {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual char s3();
    char pad_4[0xaf - 4];
    unsigned char af;
    unsigned char b0;
    char pad_b1[4];
    bool b5;
    int vf0D();
};

// FUNCTION: 00985a50
int LspUploadManager::vf0D() {
    if (af == 0) {
        goto zero;
    }
    if (b5 != false) {
        return 1;
    }
    if (s3() == 0) {
        goto zero;
    }
    if (b0 != 0) {
        goto zero;
    }
    return 1;
zero:
    return 0;
}
