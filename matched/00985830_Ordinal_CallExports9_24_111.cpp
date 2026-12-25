// STATUS: MATCH
// DOES: [Network] Sends data to the address of the server and returns how many bytes were sent.
// sendto() wrapper: builds a sockaddr_in from the stored address/port and sends.
extern "C" void* __cdecl memset(void*, int, unsigned int);
#pragma intrinsic(memset)
struct in_addr_ { unsigned long s_addr; };
struct sockaddr_in_ {
    short sin_family;
    unsigned short sin_port;
    in_addr_ sin_addr;
    char sin_zero[8];
};
extern "C" __declspec(dllimport) unsigned short __stdcall htons(unsigned short);
extern "C" __declspec(dllimport) int __stdcall WSAGetLastError();
extern "C" int __stdcall sendto(unsigned int s, const char* buf, int len, int flags, const sockaddr_in_* to, int tolen);

struct UdpSender {
    char pad_0[0x6c];
    unsigned int sock;          // +0x6c
    char pad_1[0x74 - 0x70];
    unsigned long addr;         // +0x74
    char pad_2[0xac - 0x78];
    unsigned short port;        // +0xac
    int Send(const char* buf, int len);
};

// FUNCTION: 00985830
int UdpSender::Send(const char* buf, int len) {
    int r = 0;
    if (len > 0) {
        sockaddr_in_ sa;
        memset(&sa, 0, sizeof(sa));
        sa.sin_family = 2;
        sa.sin_addr.s_addr = addr;
        sa.sin_port = htons(port);
        r = sendto(sock, buf, len, 0, &sa, sizeof(sa));
        if (r < 0) {
            WSAGetLastError();
        }
    }
    return r;
}
