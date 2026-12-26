// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Font] Sets the bits of a bitmap row between the crossings that the letter painter found.
// NAME: RasterOutput_FillRow
extern "C" void* __cdecl memset(void*, int, unsigned int);

struct Emitter {
    void* f0;
    void* f4;
    void* f8;
    void* fc;
    int* stride;
    unsigned char* out;
    int base;
    int f1c;
};

// FUNCTION: 00bb9744
void __stdcall Compress_EmitRunLength(Emitter* e, int start, unsigned short* codes)
{
    unsigned char* p = e->out;
    unsigned char acc = 0;
    unsigned char avail = 8;
    start += e->base;
    if (start < 0) return;
    unsigned short kind = 0;
    unsigned short run = (unsigned short)start;
    for (;;) {
        if (kind == 15) {
            if (run < avail) {
                acc += run;
                avail -= run;
            } else if (run == avail) {
                *p++ = run + acc;
                acc = 0;
                avail = 8;
            } else {
                run -= avail;
                *p++ = avail + acc;
                unsigned n = run >> 3;
                memset(p, 8, n);
                p += n;
                run &= 7;
                acc = run;
                avail = 8 - run;
            }
        } else {
            if (run < avail) {
                avail -= run;
            } else if (run == avail) {
                if (acc) *p = acc;
                p++;
                avail = 8;
                acc = 0;
            } else {
                if (acc) *p = acc;
                run -= avail;
                acc = 0;
                p += (run >> 3) + 1;
                run &= 7;
                avail = 8 - run;
            }
        }
        unsigned short w = *codes++;
        if (w == 0) break;
        run = w >> 4;
        kind = w & 0xf;
    }
    if (acc) *p = acc;
    e->out += *e->stride;
}
