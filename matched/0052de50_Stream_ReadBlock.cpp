// STATUS: MATCH
// DOES: [Files] Reads a block from a data file, from the disk or from a package.
// NAME: Adept::FData::ReadBlock
extern "C" __declspec(dllimport) unsigned long __stdcall SetFilePointer(void* h, long dist, long* high, unsigned long method);
extern "C" __declspec(dllimport) int __stdcall ReadFile(void* h, void* buf, unsigned long n, unsigned long* read, void* ov);

struct IStream {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void Seek(unsigned pos);
    virtual void v4(); virtual void v5();
    virtual void Read(void* buf, unsigned n);
};

struct Pak {
    char pad_0[0xc];
    unsigned char index;
    bool isFile;
    char pad_e[0x18 - 0xe];
    unsigned* sizes;
    int pad_1c;
    IStream* stream;
    void* file;
    int pad_28;
    long base;
    bool ReadBlock(void* buf, unsigned long off, unsigned long size, unsigned long* out);
};

// FUNCTION: 0052de50
bool Pak::ReadBlock(void* buf, unsigned long off, unsigned long size, unsigned long* out) {
    *out = 0;
    if (isFile) {
        if (SetFilePointer(file, base + off, 0, 0) == 0xffffffff) return false;
        if (!ReadFile(file, buf, size, &off, 0)) return false;
        *out = off;
        return true;
    }
    unsigned total = sizes[index];
    if (off < total) {
        unsigned long n = size;
        if (off + size > total) n = total - off;
        stream->Seek(off);
        stream->Read(buf, n);
        *out = n;
    }
    return true;
}
