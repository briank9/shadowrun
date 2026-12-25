// STATUS: MATCH
// NAME: TnT::CUploadFileRequest::~CUploadFileRequest
// DOES: [Network] Destroys the order to upload a file or data and frees the copy of the data.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// TnT::CUploadFileRequest::~CUploadFileRequest (the EH map: base IUploadRequest + strings at +4/+0x20/+0x3c,
// the last string +0x58 has no state of its own).
#define _SECURE_SCL 0
#include <string>

void Wrap_FreeWithAllocator(void* p) throw();   // 0x401217

namespace TnT {
struct IUploadRequest {
    virtual ~IUploadRequest() {}
};
struct CUploadFileRequest : IUploadRequest {
    std::string s4;     // +0x04
    std::string s20;    // +0x20
    std::string s3c;    // +0x3c
    std::string s58;    // +0x58
    int size;           // +0x74
    void* buf;          // +0x78
    char pad_7c[2];
    bool ownsBuf;       // +0x7e
    virtual ~CUploadFileRequest();
};
// FUNCTION: 00988340
CUploadFileRequest::~CUploadFileRequest() {
    if (ownsBuf) Wrap_FreeWithAllocator(buf);
    buf = 0;
    size = 0;
}
}
