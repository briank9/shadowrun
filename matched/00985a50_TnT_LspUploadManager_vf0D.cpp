// STATUS: MATCH (combined guard returning 1 before shared return 0)
// DOES: [Network] Returns whether uploading is on (offset 0xaf) and either the flag at offset 0xb5 is set, or virtual function 3 returns true and the flag at offset 0xb0 is clear; virtual function 13 of TnT::UploadManagerBase and 1 more class.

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
    if (af != 0 && (b5 || (s3() != 0 && b0 == 0)))
        return 1;
    return 0;
}
