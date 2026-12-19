// STATUS: 15.6% 237B vs 202B; security cookie + inlined memset
// FUNCTION: 00a51560
#include <cstring>

struct SockAddrIn {
    short sin_family;
    unsigned short sin_port;
    unsigned int sin_addr;
    char sin_zero[8];
};

struct HostEnt {
    char* h_name;
    char** h_aliases;
    short h_addrtype;
    short h_length;
    char** h_addr_list;
};

extern "C" {
    unsigned short __stdcall htons_fn(unsigned short hostshort);
    unsigned int __stdcall inet_addr_fn(const char* cp);
    HostEnt* __stdcall gethostbyname_fn(const char* name);
    int __stdcall socket_fn(int af, int type, int protocol);
    int __stdcall connect_fn(int s, const SockAddrIn* name, int namelen);
    int __stdcall WSAGetLastError_fn();
}

struct hkBsdSocket {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual int vf06(const char* host, unsigned short port);

    int m_pad[7];
    int m_sock;
};

int hkBsdSocket::vf06(const char* host, unsigned short port) {
    SockAddrIn addr;
    std::memset(&addr, 0, sizeof(addr));
    addr.sin_family = 2;
    addr.sin_port = htons_fn(port);
    if ((unsigned int)(host[0] - '0') < 10) {
        addr.sin_addr = inet_addr_fn(host);
    } else {
        HostEnt* h = gethostbyname_fn(host);
        if (!h) {
            return 1;
        }
        std::memcpy(&addr.sin_addr, h->h_addr_list[0], h->h_length);
    }
    if (m_sock == -1) {
        vf03();
        m_sock = socket_fn(2, 1, 0);
        if (m_sock == -1) {
            return 1;
        }
    }
    if (connect_fn(m_sock, &addr, 16) == -1 && WSAGetLastError_fn() != 0x2733) {
        vf03();
        return 1;
    }
    return 0;
}
