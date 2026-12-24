// STATUS: MATCH
// DOES: [Files] Reads bytes from a file through its buffer.
// NAME: IO::BufferedFile::Read
#include <string.h>
extern "C" __declspec(dllimport) unsigned long __stdcall SetFilePointer(void* h, long dist, long* high, unsigned long method);
extern "C" __declspec(dllimport) int __stdcall ReadFile(void* h, void* buf, unsigned long n, unsigned long* read, void* ov);

namespace IO {
struct File {
    virtual void v0();
    virtual void v1();
    virtual unsigned GetLength();
    int f04;
    int f08;
    int f0c;
    int f10;
    int f14, f18, f1c;
    void* handle;
    unsigned flags;
    int filePos;
    int f2c;
    unsigned bufPos;
    File& Read(void* p, unsigned n);   // 0x48b300
};

struct BufferedFile : public File {
    char writeMode;
    void* buffer;
    unsigned buffer_size;
    unsigned capacity;
    BufferedFile& Read(void* p, unsigned n);
};
}

// FUNCTION: 004975e0
IO::BufferedFile& IO::BufferedFile::Read(void* p, unsigned n)
{
    unsigned pos = f10 - f0c;
    unsigned cap = capacity;
    if (bufPos <= pos && bufPos + cap >= pos + n) {
        memcpy(p, (char*)buffer + (pos - bufPos), n);
        f10 += n;
        return *this;
    }
    if (n > cap) {
        File::Read(p, n);
        return *this;
    }
    unsigned len = GetLength();
    if (cap > len) cap = len;
    if (f10 != filePos) {
        filePos = f10;
        SetFilePointer(handle, f10, 0, 0);
    }
    unsigned long got;
    ReadFile(handle, buffer, cap, &got, 0);
    filePos += cap;
    bufPos = pos;
    buffer_size = cap;
    memcpy(p, buffer, n);
    f10 += n;
    return *this;
}
