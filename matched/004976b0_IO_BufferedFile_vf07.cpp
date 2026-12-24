// STATUS: MATCH
// DOES: [Files] Writes bytes to a file through its buffer.
// NAME: IO::BufferedFile::Write
#include <string.h>
extern "C" __declspec(dllimport) unsigned long __stdcall SetFilePointer(void* h, long dist, long* high, unsigned long method);
extern "C" __declspec(dllimport) int __stdcall WriteFile(void* h, const void* buf, unsigned long n, unsigned long* written, void* ov);
extern void* g_heap;                                   // DAT_011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
void* Mem_Alloc(unsigned int size);                    // 0x440f00

namespace IO {
struct File {
    virtual void v0();
    int f04;
    int f08;
    int f0c;
    int f10;
    int f14, f18, f1c;
    void* handle;
    unsigned flags;
    unsigned filePos;
    int f2c;
    unsigned bufPos;
    File& Write(const void* p, unsigned n);   // 0x48b090
};

struct BufferedFile : public File {
    char writeMode;
    void* buffer;
    unsigned buffer_size;
    unsigned capacity;
    BufferedFile& Write(const void* p, unsigned n);
};
}

// FUNCTION: 004976b0
IO::BufferedFile& IO::BufferedFile::Write(const void* p, unsigned n)
{
    unsigned pos = f10 - f0c;
    unsigned cap = writeMode ? capacity : 0xffffffff;
    if (bufPos <= pos && bufPos + cap >= pos + n) {
        unsigned need = pos - bufPos + n;
        if (need > capacity) {
            unsigned newCap;
            if (need < 0x80)
                newCap = 0x100;
            else
                newCap = need * 2;
            void* nb = Mem_Alloc(newCap);
            if (!nb)
                return *this;
            memcpy(nb, buffer, pos - bufPos);
            Mem_FreeOrRelease(buffer, g_heap);
            buffer = nb;
            capacity = newCap;
        }
        memcpy((char*)buffer - bufPos + pos, p, n);
        buffer_size = pos - bufPos + n;
        f10 += n;
        return *this;
    }
    if (n > cap) {
        File::Write(p, n);
        return *this;
    }
    if (bufPos != 0xffffffff) {
        if (bufPos != filePos) {
            filePos = bufPos;
            SetFilePointer(handle, bufPos, 0, 0);
        }
        unsigned long written;
        WriteFile(handle, buffer, cap, &written, 0);
        filePos += cap;
    }
    bufPos = pos;
    memcpy(buffer, p, n);
    f10 += n;
    buffer_size = n;
    return *this;
}
