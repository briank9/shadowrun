// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Files] Copies the whole contents of one stream to another, 2048 bytes at a time.
// NAME: Stream_CopyAll
// FUNCTION: 0048f770 ?CopyStream@@YAPAUStream@@PAU1@0@Z
struct Stream {
    virtual void vf00();
    virtual void vf04();
    virtual unsigned int getSize();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void read(void* buf, unsigned int n);
    virtual void write(void* buf, unsigned int n);
};

Stream* CopyStream(Stream* dst, Stream* src) {
    unsigned char buf[0x800];
    unsigned int rem = src->getSize();
    while (rem > 0) {
        unsigned int chunk = (rem > 0x800) ? 0x800 : rem;
        src->read(buf, chunk);
        dst->write(buf, chunk);
        rem -= chunk;
    }
    return dst;
}
