// STATUS: MATCH
// TARGET: 0x00a51710
// FLAGS: /O2 /Gy /arch:SSE2 /GS-
// DOES: [Network] Opens a network port and waits for connections there; reports address and port. Used by the visual debugger of the physics engine.
// NAME: hkBsdSocket::listen
// Havok 4.5 hkBsdSocket::listen(int port)

typedef unsigned int SOCKET;
struct in_addr { unsigned long s_addr; };
struct sockaddr { unsigned short sa_family; char sa_data[14]; };
struct sockaddr_in { short sin_family; unsigned short sin_port; in_addr sin_addr; char sin_zero[8]; };
extern "C" {
    SOCKET __stdcall socket(int af, int type, int protocol);
    unsigned short __stdcall htons(unsigned short hostshort);
    int __stdcall setsockopt(SOCKET s, int level, int optname, const char* optval, int optlen);
    int __stdcall bind(SOCKET s, const sockaddr* name, int namelen);
    int __stdcall listen(SOCKET s, int backlog);
    int __stdcall gethostname(char* name, int namelen);
}

extern "C" int __cdecl hkString_strLen(const char* s);                 // 0xa4e000
extern "C" char* __cdecl hkString_allocate(int len);                   // 0xa4e450
extern "C" void __cdecl hkString_memCpy(void* d, const void* s, int n); // 0xa4e0f0

struct hkStringHeader { int m_length; int m_capacity; int m_references; void free(); };
struct hkEmptyString { hkStringHeader h; char s[4]; };
extern hkEmptyString g_hkEmptyString;                   // 0x195b904
struct hkString {
    char* m_str;
    hkStringHeader* getHeader() const { return (hkStringHeader*)(m_str - sizeof(hkStringHeader)); }
    hkString() { ++g_hkEmptyString.h.m_references; m_str = g_hkEmptyString.s; }
    ~hkString() {
        hkStringHeader* h = getHeader();
        if (--h->m_references < 0) h->free();
    }
    hkString& operator=(const hkString& o);
    __forceinline hkString& operator=(const char* s) {
        if (s && s[0]) {
            int len = hkString_strLen(s);
            if (getHeader()->m_capacity < len || getHeader()->m_references > 0) {
                hkStringHeader* h = getHeader();
                if (--h->m_references < 0) h->free();
                m_str = hkString_allocate(len) + sizeof(hkStringHeader);
            }
            hkString_memCpy(m_str, s, len + 1);
            getHeader()->m_length = len;
        } else {
            hkStringHeader* h = getHeader();
            if (--h->m_references < 0) h->free();
            ++g_hkEmptyString.h.m_references;
            m_str = g_hkEmptyString.s;
        }
        return *this;
    }
};
struct hkOstream {
    int d[3];
    hkOstream(void* mem, int memSize);
    ~hkOstream();
    hkOstream& operator<<(const char* s);
    hkOstream& operator<<(const hkString& s);
    hkOstream& operator<<(int i);
};
struct hkError {
    virtual void s0();
    virtual void s1();
    virtual int message(int type, int id, const char* desc, const char* file, int line);
};
extern hkError* g_hkError;                              // 0x195b8f4

struct hkSocket {
    virtual ~hkSocket();
    virtual void v04();
    virtual void v08();
    virtual void close(); // 0x0c
    int pad[7];
};
struct hkBsdSocket : hkSocket {
    SOCKET m_socket; // 0x20
    int listen(int port);
};

// FUNCTION: 00a51710
int hkBsdSocket::listen(int port) {
    close();
    m_socket = socket(2, 1, 0);
    if (m_socket == (SOCKET)-1) {
        return 1;
    }
    sockaddr_in local;
    local.sin_family = 2;
    local.sin_addr.s_addr = 0;
    local.sin_port = htons((unsigned short)port);
    int reuse = 1;
    setsockopt(m_socket, 0xffff, 4, (const char*)&reuse, sizeof(int));
    if (bind(m_socket, (sockaddr*)&local, sizeof(local)) == -1) {
        close();
        return 1;
    }
    if (::listen(m_socket, 2) == -1) {
        close();
        return 1;
    }
    hkString hostName;
    char hostname[256];
    gethostname(hostname, 256);
    hostName = hostname;
    {
        char reportBuf[512];
        hkOstream ostr(reportBuf, sizeof(reportBuf));
        ostr << "Listening on host[" << hostName << "] port " << port;
        g_hkError->message(0, -1, reportBuf, ".\\stream\\impl\\hkBsdSocket.cpp", 0x162);
    }
    return 0;
}
