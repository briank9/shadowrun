// STATUS: MATCH
// DOES: [Rendering] Creates a buffer on the graphics card with the size of the object and fills it with data from a file.
// Buffer_UploadRange: thiscall(p1, p2, p3), ret 0xc. Virtual slot 0x78 of the global device object (ecx = device) with (p1, count*stride, p2, p3, this+4).
typedef void (__thiscall* UploadFn)(void* self, int a, int b, int c, int d, void* e);

extern void* DAT_0127967c;     // global device object

struct Buffer {
    int pad_0;
    int pad_4;
    int pad_8;
    unsigned short w_0c;        // +0xc
    unsigned short pad_e;       // +0xe
    unsigned char b_10;         // +0x10
    void UploadRange(int p1, int p2, int p3);
};

// FUNCTION: 00538a50
void Buffer::UploadRange(int p1, int p2, int p3) {
    void* dev = DAT_0127967c;
    void** vt = *(void***)dev;
    UploadFn f = (UploadFn)vt[0x78 / 4];
    f(dev, p1, b_10 * w_0c, p2, p3, &pad_4);
}
