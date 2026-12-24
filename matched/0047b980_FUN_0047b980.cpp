// STATUS: MATCH
// DOES: [Loading] Writes a resource record to a package.
// NAME: ResourceRecord_Write
// FILLER: size and flags are read through volatile (no-code knob: it fixes the load order and the dword load)
template<class T> __forceinline T J_(T x) { return x ? x : x; }
// FUNCTION: 0047b980
// FLAGS: /O2 /Gy /EHsc /arch:SSE2

struct Stream {
    int f04;
    int f08;
    char* start;
    char* cur;
    char* end;
    int f18;

    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual Stream& write(void* data, int size);
};

struct Obj_0047b980 {
    char pad[0x18];
    void* ptr18;
    int size1c;
    int offset20;
    int f24;
    char data28[8];
    int flags30;
    unsigned short tailSize34;
    char tail36[1];

    void __thiscall serialize(Stream* hdr, Stream* data, int baseOffset);
};

void __thiscall Obj_0047b980::serialize(Stream* hdr, Stream* data, int baseOffset) {
    if (data != 0) {
        offset20 = baseOffset + (int)(data->cur - data->start);
        data->write(ptr18, *(volatile int*)&size1c);
        unsigned int pad = (unsigned int)(-size1c) & 0xf;
        data->cur += pad;
        if (data->cur > data->end) {
            data->end = data->cur;
        }
    }
    hdr->write(&size1c, 4)
       .write(&offset20, 4);
    unsigned char flag = (unsigned char)*(volatile int*)&flags30;
    hdr->write(&data28, 8)
       .write(&tailSize34, 2)
       .write(&flag, 1);
    if (tailSize34 > 0) {
        hdr->write(tail36, (int)tailSize34);
    }
}
