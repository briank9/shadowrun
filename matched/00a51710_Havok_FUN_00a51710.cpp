// TARGET: 0x00a51710
// FUNCTION: 0x00a51710
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// NAME: Havok_FUN_00a51710

struct sockaddr_in {
    short sin_family;
    unsigned short sin_port;
    unsigned long sin_addr;
    char sin_zero[8];
};

extern "C" {
    __declspec(dllimport) unsigned int __stdcall socket(int af, int type, int protocol);
    __declspec(dllimport) unsigned short __stdcall htons(unsigned short hostshort);
    __declspec(dllimport) int __stdcall setsockopt(unsigned int s, int level, int optname, const char* optval, int optlen);
    __declspec(dllimport) int __stdcall bind(unsigned int s, const void* name, int namelen);
    __declspec(dllimport) int __stdcall listen(unsigned int s, int backlog);
}

struct hkSocket {
    virtual void m00();
    virtual void m04();
    virtual void m08();
    virtual void close(); // 0x0c
    unsigned char pad04[0x1c];
    unsigned int m_sock; // 0x20

    int startListen(unsigned short port);
};

int hkSocket::startListen(unsigned short port) {
    close();
    m_sock = socket(2, 1, 0);
    if (m_sock == 0xffffffff) {
        return 1;
    }
    sockaddr_in addr;
    addr.sin_family = 2;
    addr.sin_addr = 0;
    addr.sin_port = htons(port);
    int yes = 1;
    setsockopt(m_sock, 0xffff, 4, (const char*)&yes, 4);
    if (bind(m_sock, &addr, 16) == -1 || listen(m_sock, 2) == -1) {
        close();
        return 1;
    }
    return 0;
}
