// STATUS: 18.2% partial (NOFILE -> 18.2%; 3 versions tested: struct-copy=12.8%, combined-if=12.8%, dword-copy=18.2%)
// FUNCTION: 0x009d8c20
// COMPILER: 1310
// FLAGS: /O2 /Gy /EHsc
unsigned short __cdecl Audio_ComputeBufferSize(unsigned short channels, unsigned short sampleRate);
void fn_9d87c0();
void fn_9d89d0();
struct Hdr9d8 {
    unsigned short tag; unsigned short channels; unsigned int d4; unsigned int d8;
    unsigned short blockAlign; unsigned short bits; unsigned short ver; unsigned short param;
};
struct Parser9d8 {
    Hdr9d8 hdr; int f14; int f18; void (*fn)();
    bool Parse(const Hdr9d8* h);
};
bool Parser9d8::Parse(const Hdr9d8* h) {
    if (h->tag == 0x69 && h->ver == 2) {
        unsigned short ch = h->channels;
        if (ch != 0 && ch < 3 && h->bits == 4) {
            if (Audio_ComputeBufferSize(ch, h->param) == h->blockAlign) {
                unsigned int* dst = (unsigned int*)&hdr;
                const unsigned int* src = (const unsigned int*)h;
                dst[0] = src[0]; dst[1] = src[1]; dst[2] = src[2]; dst[3] = src[3]; dst[4] = src[4];
                if (hdr.channels == 1) {
                    f18 = 0; f14 = 0; fn = &fn_9d87c0;
                    return true;
                }
                if (hdr.channels == 2) {
                    fn = &fn_9d89d0;
                }
                f18 = 0; f14 = 0;
                return true;
            }
        }
    }
    return false;
}
