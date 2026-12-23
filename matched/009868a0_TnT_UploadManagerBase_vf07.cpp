// STATUS: MATCH
// DOES: [Network] Uploads one queued item to the server as a multipart HTTP form post and deletes its file when the server accepts it.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// NOTE: `__declspec(noalias)` on SendFile is a no-code knob: without it cl picks other scratch registers.
#include <string>
#include <stdlib.h>
#include <string.h>

typedef void* HANDLE;
typedef unsigned long DWORD;
extern "C" __declspec(dllimport) DWORD __stdcall GetTickCount();
extern "C" __declspec(dllimport) DWORD __stdcall GetFileSize(HANDLE file, DWORD* high);
extern "C" __declspec(dllimport) int __stdcall CloseHandle(HANDLE h);
extern "C" __declspec(dllimport) int __stdcall DeleteFileA(const char* name);

int __cdecl Str_Copy256(char* dst, const char* src);     // 0x985de0

namespace TnT {

struct CUploadFileRequest {
    virtual void vf00();
    virtual void vf01();
    virtual const char* GetUserAgent();   // +0x08
    virtual const char* GetFilePath();    // +0x0c
    virtual const char* GetFileName();    // +0x10
    virtual const char* AgentSuffix();    // +0x14
    char pad_4[0x70];
    int dataSize;                         // +0x74
    const char* data;                     // +0x78
    int Size() const { return dataSize; }
    const char* Data() const { return data; }
    bool IsCancelled();                   // 0x988450 (+0x7d)
    bool IsInMemory();                    // 0x988460 (+0x7e)
};

struct AgentInfo {
    unsigned pad;
    const char* name;
};
AgentInfo* Singleton_GetLazy();

struct UploadManagerBase {
    virtual void vf00();
    char pad_4[0x14];
    std::string host;        // +0x18
    std::string path;        // +0x34
    std::string suffix;      // +0x50
    char pad_6c[0xa4 - 0x6c];
    DWORD lastAttempt;       // +0xa4
    char pad_a8[0xb4 - 0xa8];
    bool active;             // +0xb4
    bool failed;             // +0xb5
    bool busy;               // +0xb6

    bool Connect();                                  // 0x985720
    bool CheckStatus();                              // 0x9857b0
    int Send(const char* p, int n);                  // 0x985830
    int Recv(char* buf, int n);                      // 0x9858c0
    int SendString(const std::string& s);            // 0x986000
    void WriteChunked(const char* data, int len);    // 0x986030
    __declspec(noalias) void SendFile(HANDLE file, DWORD* remaining);    // 0x9860e0
    bool vf07(CUploadFileRequest* item);
};

// FUNCTION: 009868a0
bool UploadManagerBase::vf07(CUploadFileRequest* item)
{
    bool success = false;
    if (busy)
        return false;
    busy = true;
    if (!active) {
        failed = true;
        lastAttempt = GetTickCount();
    } else {
        HANDLE file = (HANDLE)-1;
        DWORD sizeHigh = 0;
        DWORD remaining = item->IsInMemory() ? item->Size() : GetFileSize(file, &sizeHigh);
        if (remaining == 0) {
            if (!item->IsInMemory())
                CloseHandle(file);
            busy = false;
            return true;
        } else {
            std::string boundary("--FaBlEiNtErNeTeXpLoDeR");
            std::string header;
            header += boundary;
            header.append("\r\n");
            header.append("Content-Disposition: form-data; name=\"upload\"; filename=\"");
            header.append(item->GetFileName());
            header.append("\"\r\n");
            header.append("Content-type: application/x-misc; \r\n");
            header.append("Content-Transfer-Encoding: binary\r\n");
            header.append("\r\n");
            unsigned headerSize = header.size();
            std::string footer("\r\n");
            footer += boundary;
            footer.append("--");
            int length = headerSize + footer.size() + remaining;
            char number[0x18] = { 0 };

            std::string request("POST ");
            request += path;
            request.append(" HTTP/1.1\r\n");
            request.append("Accept: */*\r\n");
            request.append("Accept-Language: en-us\r\n");
            request.append("Content-type: multipart/form-data; boundary=");
            request += boundary.substr(2, boundary.size());
            request.append("\r\n");
            request.append("Accept-Encoding: gzip, deflate\r\n");
            request.append("Expect: 100-continue\r\n");
            request.append("User-Agent: ");
            request.append(item->GetUserAgent());
            request.push_back('#');
            if (!item->AgentSuffix()) {
                const char* agent = Singleton_GetLazy()->name;
                request.append(agent);
                request.push_back('_');
                request += suffix;
            } else {
                request += item->AgentSuffix();
            }
            request.append("\r\n");
            request.append("Host: ");
            request += host;
            request.append("\r\n");
            request.append("Connection: Keep-Alive\r\n");
            request.append("Cache-Control: no-cache\r\n");
            request.append("Content-length: ");
            _itoa_s(length, number, 0x18, 10);
            request.append(number);
            request.append("\r\n\r\n");

            char reply[0x1000] = { 0 };
            bool retry = false;
            Connect();
            bool ok = CheckStatus();
            int sent = Send(request.c_str(), request.size());
            ok = ok && sent != -1;
            int got = Recv(reply, 0x1000);
            ok = ok && got != -1;
            std::string continueTag("HTTP/1.1 100 Continue");
            std::string response(reply);
            if (response.find(continueTag) != -1 && ok) {
                if (SendString(header) != -1) {
                    if (item->IsInMemory()) {
                        if (item->Data())
                            WriteChunked(item->Data(), item->Size());
                    } else if (!item->IsCancelled()) {
                        SendFile(file, &remaining);
                    }
                }
                if (!item->IsInMemory())
                    CloseHandle(file);
                if (remaining != 0 && !item->IsInMemory()) {
                    retry = true;
                } else {
                    SendString(footer);
                    Recv(reply, 0x1000);
                    std::string notFound("HTTP/1.1 404 Not Found\r\n");
                    std::string result(reply);
                    if (result.find(notFound) == -1)
                        success = true;
                }
            } else {
                if (!item->IsInMemory())
                    CloseHandle(file);
            }
            if (success) {
                if (!item->IsInMemory()) {
                    char filePath[0x100] = { 0 };
                    char fileName[0x100] = { 0 };
                    Str_Copy256(filePath, item->GetFilePath());
                    Str_Copy256(fileName, item->GetFileName());
                    DeleteFileA(filePath);
                }
            } else {
                lastAttempt = GetTickCount();
                if (!retry)
                    failed = true;
            }
        }
    }
    busy = false;
    return success;
}

}
