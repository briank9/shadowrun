// STATUS: MATCH
// DOES: [Files] Closes the file and removes the file object.
// NAME: IO::File::~File
// IO::File::~File: inline Close() (CloseHandle, clear flag, release buffer), then the refcounted buffer
// member's dtor (+0x1c), then the inline base IO::Stream dtor (vptr store). EH map: state 0 = base dtor,
// state 1 = member +0x1c.
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void* h);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_strHeap;

namespace IO {

struct FileBuf {
    char* p;
    void Release(int flag);
    ~FileBuf() {
        if (p != 0) {
            if (InterlockedDecrement((long volatile*)(p - 4)) == 0)
                Mem_FreeOrRelease(p - 4, g_strHeap);
        }
    }
};

struct Stream {
    virtual ~Stream() {}
    int pad_4[6];          // +0x04..0x1c
};

struct File : Stream {
    FileBuf buf;           // +0x1c
    void* handle;          // +0x20
    int pad_24[2];         // +0x24..0x2c
    unsigned char flag;    // +0x2c
    void Close() {
        void* h = handle;
        if (h != 0) {
            CloseHandle(h);
            handle = 0;
        }
        flag = 0;
        if (buf.p != 0)
            buf.Release(0);
    }
    virtual ~File();
};

}

// FUNCTION: 0048b7d0 ??1File@IO@@UAE@XZ
IO::File::~File()
{
    Close();
}
