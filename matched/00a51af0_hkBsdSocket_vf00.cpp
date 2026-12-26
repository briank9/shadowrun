// FUNCTION: 0x00a51af0
// NAME: hkBsdSocket::vf00
// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Network] Closes a network connection, destroys its object and returns its memory if asked to.
extern char g_00f2011c[];
extern char g_00fcb020[];
typedef unsigned long DWORD;
typedef void* LPVOID;
extern DWORD g_tlsSlot;
extern "C" __declspec(dllimport) LPVOID __stdcall TlsGetValue(DWORD slot);
extern "C" int __stdcall CloseSocket(int s);

struct Pool {
    void freeBlock(void* p, int size, int id);
};
struct hkBsdSocket {
    void* v0;
    unsigned short m_size;
    unsigned short m_ref;
    void* v2;
    int mc;
    int m10;
    void* v5;
    int m18;
    int m1c;
    int m_sock;
    void* vf00(unsigned char flags);
};
void* hkBsdSocket::vf00(unsigned char flags) {
    v0 = (void*)g_00fcb020;
    if (m_sock != -1) {
        CloseSocket(m_sock);
        m_sock = -1;
    }
    void* base = (void*)g_00f2011c;
    v5 = base;
    v2 = base;
    v0 = base;
    if (flags & 1) {
        Pool* p = (Pool*)TlsGetValue(g_tlsSlot);
        p->freeBlock(this, m_size, 0x13);
    }
    return this;
}
