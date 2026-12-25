// STATUS: MATCH
// NAME: TnT::CExecuteScriptRequest::CExecuteScriptRequest
// DOES: [Network] Creates the order to run a script on the server.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// TnT::CExecuteScriptRequest::CExecuteScriptRequest(name, script, args): EH states 0 = base IUploadRequest
// (dtor 0x988200), 1-3 = std::string members +4/+0x20/+0x3c.
#define _SECURE_SCL 0
#include <string>

namespace TnT {
struct IUploadRequest {
    IUploadRequest() {}
    virtual ~IUploadRequest();
};
struct CExecuteScriptRequest : IUploadRequest {
    std::string s4;     // +0x04
    std::string s20;    // +0x20
    std::string s3c;    // +0x3c
    bool noArgs;        // +0x58
    CExecuteScriptRequest(const char* a, const char* b, const char* c);
    virtual ~CExecuteScriptRequest();
};
// FUNCTION: 00988470
CExecuteScriptRequest::CExecuteScriptRequest(const char* a, const char* b, const char* c) {
    s4 = a;
    s20 = b;
    if (c == 0) {
        noArgs = true;
    } else {
        s3c = c;
        noArgs = false;
    }
}
}
