// STATUS: 48.0% null-checked base add/je and extra load order differ (original uses add ecx,0x264; je; lea; xor form)
// FUNCTION: 00640490
#pragma intrinsic(memcpy)
extern "C" void* memcpy(void*, const void*, unsigned int);
extern char g_vt6935[];
struct Blob6935 {
    void* vt;
    int data[16];
    int extra;
};
struct Pre6935 { char pad_0[0x264]; };
struct Holder6935 : Pre6935, Blob6935 {
    void CopyOut(Blob6935* dst);
};

void Holder6935::CopyOut(Blob6935* dst) {
    Blob6935* p = this;
    int ex = p->extra;
    memcpy(dst->data, p->data, 64);
    dst->extra = ex;
    dst->vt = (void*)&g_vt6935;
}
