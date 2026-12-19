// STATUS: 45.4%
// FUNCTION: 0x00b49cb0
// FLAGS: /O2 /Gy /EHsc /GS-
struct hkStreamReader {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int read(void* buf, int nbytes); // +0x0c
    virtual void v4();
    virtual void v5();
    virtual void setMark(int markLimit);     // +0x18
    virtual void rewindToMark();             // +0x1c
};

struct hkFormat {
    int val;
    hkFormat(int v) : val(v) {}
};

extern "C" void* __cdecl hkMemset(void* p, int c, unsigned int n); // 0xa4e110
extern "C" int __cdecl hkStrLen(const char* s);                    // 0xa4e000
extern "C" int __cdecl hkStrNcmp(const char* a, const char* b, int n); // 0xa4dea0

void __cdecl Havok_FUN_00b49cb0(hkFormat* out, hkStreamReader* stream) {
    char buf[0x40];
    stream->setMark(0x40);
    int n = stream->read(buf, 0x40);
    if (n != 0x40) {
        out->val = 0;
        return;
    }
    stream->rewindToMark();

    struct Header {
        int magic0;
        int magic1;
        char pad[0x20];
        char nul;
        char rest[0x17];
    } h;
    hkMemset(&h, -1, 0x40);
    h.magic0 = 0x57e0e057;
    h.magic1 = 0x10c0c010;
    h.nul = 0;

    if (*(int*)(buf + 0) == h.magic0 && *(int*)(buf + 4) == h.magic1) {
        out->val = 2;
        return;
    }

    char* end = buf + 0x40;
    char* p = buf;
    while (p != end) {
        if (*p == '<') break;
        ++p;
    }
    if (p == end) {
        out->val = 1;
        return;
    }

    const char* tags[4];
    tags[0] = "<?xml";
    tags[1] = "<hkpackfile";
    tags[2] = "<hktagfile";
    tags[3] = 0;

    int rem = (int)(end - p);
    for (int i = 0; tags[i] != 0; ++i) {
        int len = hkStrLen(tags[i]);
        if (len >= rem) len = rem;
        if (hkStrNcmp(p, tags[i], len) == 0) {
            out->val = 3;
            return;
        }
    }
    out->val = 1;
}
