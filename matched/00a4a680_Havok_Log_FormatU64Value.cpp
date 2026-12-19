// FUNCTION: 0x00a4a680
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHs-c-
extern "C" int __cdecl hk_vsnprintf(char* buf, int n, const char* fmt, ...);
extern "C" int __cdecl hk_strlen(const char* s);

struct hkStreamWriter {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void write(const void* buf, int n);
};

namespace Havok {
struct hkOstream {
    void* m_vptr;
    int m_pad4;
    hkStreamWriter* m_writer;
    hkOstream& operator<<(unsigned __int64 v);
};

hkOstream& hkOstream::operator<<(unsigned __int64 v) {
    char buf[0x2728];
    hk_vsnprintf(buf, sizeof(buf), "%I64u", v);
    m_writer->write(buf, hk_strlen(buf));
    return *this;
}
}
