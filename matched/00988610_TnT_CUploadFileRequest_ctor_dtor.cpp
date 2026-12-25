// STATUS: MATCH
// NAME: TnT::CUploadFileRequest::CUploadFileRequest
// DOES: [Network] Creates the order to upload a file.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// TnT::CUploadFileRequest::CUploadFileRequest(a, b, c, d, flag): EH states 0 = base IUploadRequest,
// 1-4 = std::string members +4/+0x20/+0x3c/+0x58 (sister of 00988470).
#define _SECURE_SCL 0
#include <string>

namespace TnT {
struct IUploadRequest {
    IUploadRequest() {}
    virtual ~IUploadRequest();
};
struct CUploadFileRequest : IUploadRequest {
    std::string s4;     // +0x04
    std::string s20;    // +0x20
    std::string s3c;    // +0x3c
    std::string s58;    // +0x58
    int f74;            // +0x74
    void* buf;          // +0x78
    bool noD;           // +0x7c
    bool flag;          // +0x7d
    bool ownsBuf;       // +0x7e
    CUploadFileRequest(const char* a, const char* b, const char* c, const char* d, bool f);
    virtual ~CUploadFileRequest();
};
// FUNCTION: 00988610
CUploadFileRequest::CUploadFileRequest(const char* a, const char* b, const char* c, const char* d, bool f) {
    s4 = a;
    s20 = b;
    s3c = c;
    if (d == 0) {
        noD = true;
    } else {
        s58 = d;
        noD = false;
    }
    flag = f;
    ownsBuf = false;
    f74 = 0;
    buf = 0;
}
}
