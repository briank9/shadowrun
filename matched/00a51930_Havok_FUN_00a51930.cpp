// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2 /GS-
// DOES: [Network] Looks without waiting whether somebody wants to connect; if so, returns a connection object for it. Used by the visual debugger of the physics engine.
// NAME: hkBsdSocket::pollForNewClient
// Havok 4.5 hkBsdSocket::pollForNewClient()
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754

typedef unsigned int u_int;
typedef unsigned int SOCKET;
struct fd_set { u_int fd_count; SOCKET fd_array[64]; };
struct timeval { long tv_sec; long tv_usec; };
struct in_addr { unsigned long s_addr; };
struct sockaddr { unsigned short sa_family; char sa_data[14]; };
struct sockaddr_in { short sin_family; unsigned short sin_port; in_addr sin_addr; char sin_zero[8]; };
extern "C" int __stdcall select(int nfds, fd_set* r, fd_set* w, fd_set* e, const timeval* t);
extern "C" int __stdcall __WSAFDIsSet(SOCKET, fd_set*);
extern "C" SOCKET __stdcall accept(SOCKET s, sockaddr* addr, int* addrlen);
extern "C" unsigned short __stdcall ntohs(unsigned short);
extern "C" char* __stdcall inet_ntoa(in_addr);
extern "C" int __stdcall setsockopt(SOCKET s, int level, int optname, const char* optval, int optlen);
#define FD_ZERO(set) (((fd_set*)(set))->fd_count = 0)
#define FD_SET(fd, set) do { u_int __i; \
    for (__i = 0; __i < ((fd_set*)(set))->fd_count; __i++) { if (((fd_set*)(set))->fd_array[__i] == (fd)) break; } \
    if (__i == ((fd_set*)(set))->fd_count) { if (((fd_set*)(set))->fd_count < 64) { \
      ((fd_set*)(set))->fd_array[__i] = (fd); ((fd_set*)(set))->fd_count++; } } } while (0)
#define FD_ISSET(fd, set) __WSAFDIsSet((SOCKET)(fd), (fd_set*)(set))

struct hkThreadMemory {
  void* allocateChunk(int nbytes, int cls);           // 0xa49c70
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
struct hkStringHeader { int m_length; int m_capacity; int m_references; void free(); };
struct hkEmptyString { hkStringHeader h; char s[4]; };
extern hkEmptyString g_hkEmptyString;                   // 0x195b904
struct hkString {
  char* m_str;
  hkString() { ++g_hkEmptyString.h.m_references; m_str = g_hkEmptyString.s; }
  ~hkString() {
    hkStringHeader* h = (hkStringHeader*)(m_str - sizeof(hkStringHeader));
    if (--h->m_references < 0) h->free();
  }
  void __cdecl printf(const char* fmt, ...);
};
struct hkOstream {
  int d[3];
  hkOstream(void* mem, int memSize);
  ~hkOstream();
  hkOstream& operator<<(const hkString& s);
};
struct hkError {
  virtual void s0();
  virtual void s1();
  virtual int message(int type, int id, const char* desc, const char* file, int line);
};
extern hkError* g_hkError;                              // 0x195b8f4

struct hkReferencedObject {
  virtual ~hkReferencedObject();
  unsigned short m_memSizeAndFlags;
  short m_referenceCount;
};
struct hkSocket : hkReferencedObject { int pad[6]; };
struct hkBsdSocket : hkSocket {
  void* operator new(unsigned int nbytes) {
    hkReferencedObject* b = (hkReferencedObject*)hkThreadMemory::getInstance().allocateChunk(nbytes, 0x13);
    b->m_memSizeAndFlags = (unsigned short)nbytes;
    return b;
  }
  void operator delete(void*, unsigned int);
  hkBsdSocket(SOCKET s);
  hkSocket* pollForNewClient();
  SOCKET m_socket;
};

// FUNCTION: 00a51930
hkSocket* hkBsdSocket::pollForNewClient() {
  if (m_socket != (SOCKET)-1) {
    fd_set readFds;
    FD_ZERO(&readFds);
    FD_SET(m_socket, &readFds);
    fd_set exceptFds;
    FD_ZERO(&exceptFds);
    FD_SET(m_socket, &exceptFds);
    timeval t = {0, 0};
    int n = m_socket + 1;
    int numHits = select(n, &readFds, 0, &exceptFds, &t);
    if (numHits > 0 && FD_ISSET(m_socket, &readFds)) {
      sockaddr_in from;
      int fromlen = sizeof(from);
      SOCKET s = accept(m_socket, (sockaddr*)&from, &fromlen);
      hkString str;
      str.printf("Socket got connection from [%s:%d]\n", inet_ntoa(from.sin_addr), ntohs(from.sin_port));
      {
        char reportBuf[512];
        hkOstream ostr(reportBuf, sizeof(reportBuf));
        ostr << str;
        g_hkError->message(0, -1, reportBuf, ".\\stream\\impl\\hkBsdSocket.cpp", 0x18a);
      }
      if (s == (SOCKET)-1) return 0;
      int flag = 1;
      setsockopt(s, 6, 1, (char*)&flag, sizeof(int));
      return new hkBsdSocket(s);
    }
  }
  return 0;
}
