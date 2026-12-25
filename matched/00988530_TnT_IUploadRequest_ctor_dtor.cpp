// STATUS: MATCH
// NAME: TnT::CExecuteScriptRequest::~CExecuteScriptRequest
// DOES: [Network] Destroys the order to run a script on the server.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <string>

namespace TnT {
struct IUploadRequest {
    IUploadRequest() {}
    virtual ~IUploadRequest() {}
};
struct CExecuteScriptRequest : IUploadRequest {
    std::string s4;     // +0x04
    std::string s20;    // +0x20
    std::string s3c;    // +0x3c
    bool noArgs;        // +0x58
    CExecuteScriptRequest(const char* a, const char* b, const char* c);
    virtual ~CExecuteScriptRequest();
};

// FUNCTION: 00988530
CExecuteScriptRequest::~CExecuteScriptRequest() {}
}
