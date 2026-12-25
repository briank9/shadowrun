// STATUS: MATCH
// NAME: TnT::UploadManagerBase::~UploadManagerBase
// DOES: [Network] Destroys the common part of an upload manager: ends its thread and empties the queue.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <string>

extern "C" __declspec(dllimport) int __stdcall SetEvent(void* h);
extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void* h, unsigned long ms);
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void* h);
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);

namespace TnT {

struct UploadBase {
    virtual ~UploadBase() {}
};

struct UploadList {
    int pad;
    int a, b, c, d;
    ~UploadList() throw();
};

struct UploadManagerBase : UploadBase {
    UploadList list;            // +0x04
    std::string s18;            // +0x18
    std::string s34;            // +0x34
    std::string s50;            // +0x50
    int f6c;                    // +0x6c
    int pad70[4];               // +0x70
    char cs80[0x18];            // +0x80
    void* hThread98;            // +0x98
    int pad9c;                  // +0x9c
    void* hEventA0;             // +0xa0
    int fa4;                    // +0xa4
    int fa8;                    // +0xa8
    short fac;                  // +0xac
    char fae, faf, fb0, fb1, fb2, fb3, fb4, fb5, fb6, fb7;
    void Stop();
    virtual ~UploadManagerBase();
};

// FUNCTION: 00987650
UploadManagerBase::~UploadManagerBase()
{
    fb2 = 1;
    if (hEventA0) SetEvent(hEventA0);
    if (hThread98) {
        WaitForSingleObject(hThread98, -1);
        CloseHandle(hThread98);
    }
    if (fae) {
        Stop();
        DeleteCriticalSection(cs80);
    }
    if (fb1) {
        fb1 = 0;
        fb7 = 0;
    }
}

}
