// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Fits the texture of an image to its box again when the size has changed.
// NAME: XuiImageSource_UpdateTexture
// FUNCTION: 00b8d88f
struct Deferred {
    char pad_0[4];
    int f4;
    char flag8;
    char pad_9[3];
    char buf_c[0x78];
    int f84;
    unsigned int FlushPending(unsigned int param);
};

void __stdcall Wrap_UiCallWithBuffer(unsigned int a, int b, int c, void* d);

unsigned int Deferred::FlushPending(unsigned int param)
{
    if (flag8) {
        Wrap_UiCallWithBuffer(param, f4, f84, buf_c);
        flag8 = 0;
    }
    return 0;
}
