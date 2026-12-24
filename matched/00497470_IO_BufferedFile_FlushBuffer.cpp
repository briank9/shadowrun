// STATUS: MATCH
// DOES: [Files] Writes what is still in the buffer to the file and closes the file.
// NAME: IO::BufferedFile::Close
extern "C" __declspec(dllimport) unsigned long __stdcall SetFilePointer(void* h, long dist, long* high, unsigned long method);
extern "C" __declspec(dllimport) int __stdcall WriteFile(void* h, const void* buf, unsigned long n, unsigned long* written, void* ov);
extern void* g_heap;                                   // DAT_011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap);

namespace IO {
struct File {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Seek(int pos);
    int f04;
    int f08;
    int f0c;
    int f10;
    int f14, f18, f1c;
    void* handle;
    unsigned flags;
    int filePos;
    int f2c;
    int bufPos;
    void Write(const void* p, unsigned n);   // 0x48b090
    void Close();                            // 0x48b2d0
};

struct BufferedFile : public File {
    char writeMode;
    void* buffer;
    unsigned buffer_size;
    void FlushBuffer();
};
}

// FUNCTION: 00497470
void IO::BufferedFile::FlushBuffer()
{
    if (flags & 0x40000000) {
        if (!writeMode) {
            Seek(0);
            f04 = -20;
            if (buffer_size > 0)
                Write(buffer, buffer_size);
        } else {
            if (bufPos != filePos) {
                filePos = bufPos;
                SetFilePointer(handle, bufPos, 0, 0);
            }
            unsigned long n = f10 - f0c - bufPos;
            if (n != 0) {
                unsigned long written;
                WriteFile(handle, buffer, n, &written, 0);
            }
        }
    }
    Close();
    Mem_FreeOrRelease(buffer, g_heap);
    buffer = 0;
}
