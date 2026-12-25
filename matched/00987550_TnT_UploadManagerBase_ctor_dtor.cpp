// STATUS: MATCH
// NAME: TnT::UploadManagerBase::UploadManagerBase
// DOES: [Network] Creates the common part of an upload manager: empty queue, no thread and a limit of 16000 bits per second.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <string>

namespace TnT {

struct UploadBase {
    virtual ~UploadBase();
};

struct UploadList {
    int pad;
    int a, b, c, d;
    UploadList() : a(0), b(0), c(0), d(0) {}
    ~UploadList();
};

struct UploadManagerBase : UploadBase {
    UploadList list;            // +0x04
    std::string s18;            // +0x18
    std::string s34;            // +0x34
    std::string s50;            // +0x50
    int f6c;                    // +0x6c
    int pad70[10];              // +0x70
    void* hEvent98;             // +0x98
    int pad9c;                  // +0x9c
    void* hEventA0;             // +0xa0
    int fa4;                    // +0xa4
    int fa8;                    // +0xa8
    short fac;                  // +0xac
    char fae, faf, fb0, fb1, fb2, fb3, fb4, fb5, fb6, fb7;
    UploadManagerBase();
    virtual ~UploadManagerBase();
};

// FUNCTION: 00987550
UploadManagerBase::UploadManagerBase()
    : hEvent98(0), hEventA0(0), fa4(0), fa8(16000), fac(0x50),
      fae(0), faf(0), fb0(0), fb1(0), fb2(0), fb3(0), fb4(0), fb5(0), fb6(0), fb7(0)
{
    f6c = 0;
}

}
