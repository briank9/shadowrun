// STATUS: MATCH
// DOES: [Network] Creates the order to upload data from memory and makes a copy of the data.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// TnT::CUploadFileRequest::CUploadFileRequest(name, data, size, c, d, flag): buffer variant of 00988610.
#define _SECURE_SCL 0
#include <string>
#include <string.h>

void* __cdecl Game_Alloc(unsigned int size);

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
    unsigned int size;  // +0x74
    void* buf;          // +0x78
    bool noD;           // +0x7c
    bool flag;          // +0x7d
    bool ownsBuf;       // +0x7e
    CUploadFileRequest(const char* a, const void* data, unsigned int n, const char* c, const char* d, bool f);
    virtual ~CUploadFileRequest();
};
// FUNCTION: 00988240
CUploadFileRequest::CUploadFileRequest(const char* a, const void* data, unsigned int n, const char* c, const char* d, bool f) {
    s4 = a;
    s20 = "";
    s3c = c;
    if (d == 0) {
        noD = true;
    } else {
        s58 = d;
        noD = false;
    }
    ownsBuf = true;
    size = n;
    flag = f;
    buf = Game_Alloc(n);
    memcpy_s(buf, n, data, n);
}
}
