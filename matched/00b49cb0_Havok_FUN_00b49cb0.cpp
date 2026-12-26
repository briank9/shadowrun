// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /GS-
// DOES: [Files] Tells whether a file is a binary Havok file, an XML one or neither, from its first bytes.
// NAME: hkPackfileReader_detectFormat
struct hkStreamReader {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int read(void* buf, int nbytes);
    virtual void v4();
    virtual void v5();
    virtual void setMark(int markLimit);
    virtual void rewindToMark();
};

enum FormatType { FORMAT_ERROR, FORMAT_UNKNOWN, FORMAT_BINARY, FORMAT_XML };
struct hkFormat {
    int val;
    hkFormat(FormatType f) : val(f) {}
};

extern "C" void* __cdecl hkMemset(void* p, int c, unsigned int n);
extern "C" int __cdecl hkStrLen(const char* s);
extern "C" int __cdecl hkStrNcmp(const char* a, const char* b, int n);

struct hkPackfileHeader {
    int magic[2];
    int fields[8];
    char contentsVersion[16];
    int pad[2];

    hkPackfileHeader() {
        hkMemset(this, -1, sizeof(*this));
        magic[0] = 0x57e0e057;
        magic[1] = 0x10c0c010;
        contentsVersion[0] = 0;
    }
};

struct hkPackfileReader {
    static hkFormat __cdecl detectFormat(hkStreamReader* stream);
};

// FUNCTION: 00b49cb0
hkFormat hkPackfileReader::detectFormat(hkStreamReader* stream) {
    char buf[sizeof(hkPackfileHeader)];
    stream->setMark(sizeof(buf));
    if (stream->read(buf, sizeof(buf)) != sizeof(buf))
        return FORMAT_ERROR;
    stream->rewindToMark();

    hkPackfileHeader h;
    hkPackfileHeader* file = (hkPackfileHeader*)buf;
    if (file->magic[0] == h.magic[0] && file->magic[1] == h.magic[1])
        return FORMAT_BINARY;

    char* end = buf + sizeof(buf);
    char* p = buf;
    while (p != end && *p != '<')
        ++p;
    if (p != end) {
        const char* tags[] = { "<?xml", "<hkpackfile", "<hksection", 0 };
        for (int i = 0; tags[i]; ++i) {
            int len = hkStrLen(tags[i]);
            if (len >= int(end - p)) len = int(end - p);
            if (hkStrNcmp(p, tags[i], len) == 0)
                return FORMAT_XML;
        }
    }
    return FORMAT_UNKNOWN;
}
