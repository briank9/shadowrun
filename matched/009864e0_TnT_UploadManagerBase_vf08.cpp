// STATUS: MATCH
// DOES: [Network] Asks the server for an upload with a GET request that names the build, the machine and the file; returns whether it was sent.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <string>

namespace TnT {

struct Stream {
    virtual void vf00();
    virtual void vf01();
    virtual const char* Field2();
    virtual const char* Field3();
    virtual const char* AgentSuffix();
};

struct AgentInfo {
    unsigned pad;
    const char* name;
};
AgentInfo* Singleton_GetLazy();
void __stdcall Ordinal_4(unsigned socket);

struct UploadManagerBase {
    char pad[0x18];
    std::string host, path, suffix;
    unsigned socket;
    char pad70[0xb1 - 0x70];
    bool closeSocket;
    char padB2[2];
    bool active;

    bool Socket_SetTimeoutOptions();
    bool CheckStatus();
    int Send(const char* data, unsigned length);
    bool vf08(Stream* stream);
};

// FUNCTION: 009864e0
bool UploadManagerBase::vf08(Stream* stream)
{
    bool success = false;
    if (active) {
        std::string request("GET ");
        request += path.c_str();
        request.append(" HTTP/1.1\r\n");
        request.append("Accept: */*\r\n");
        request.append("Accept-Language: en-us\r\n");
        request.append("Accept-Encoding: gzip, deflate\r\n");
        request.append("User-Agent: Xbox#");
        request.append(stream->Field3());
        request.push_back('#');
        request.append(stream->Field2());
        request.push_back('#');
        if (!stream->AgentSuffix()) {
            const char* agent = Singleton_GetLazy()->name;
            request.append(agent);
            request.push_back('_');
            request += suffix;
        } else {
            request.append(stream->AgentSuffix());
        }
        request.append("\r\n");
        request.append("Host: ");
        request += host;
        request.append("\r\n");
        request.append("Connection: Keep-Alive\r\n");
        request.append("Cache-Control: no-cache\r\n");
        request.append("\r\n");

        bool configured = Socket_SetTimeoutOptions();
        success = CheckStatus() && Send(request.c_str(), request.size()) != -1;
        if (configured && closeSocket)
            Ordinal_4(socket);
    }
    return success;
}

}
