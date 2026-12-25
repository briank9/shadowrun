// STATUS: MATCH
// DOES: [Network] Switches uploading on; when virtual function 3 returns false also resets the event at offset 0x9c and sets the one at offset 0xa0; virtual function 11 of TnT::UploadManagerBase and 1 more class.
extern "C" __declspec(dllimport) int __stdcall ResetEvent(void* h);
extern "C" __declspec(dllimport) int __stdcall DeleteObject(void*);

namespace TnT {
struct LspUploadManager {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual bool s3();
    char pad_4[0x98];
    void* h1;
    void* h2;
    char pad_a4[0xb];
    bool f_af;
    char pad_b0[5];
    bool f_b5;
    void vf0B();
};
}

// FUNCTION: 00985ac0
void TnT::LspUploadManager::vf0B() {
    f_af = true;
    f_b5 = false;
    if (!s3()) {
        ResetEvent(h1);
        DeleteObject(h2);
    }
}
