// STATUS: 24.5%
// FUNCTION: 00a4be70
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-
extern "C" void __cdecl w_vsprintf(char* buf, const char* fmt, int val);
struct hkBufferedStreamWriter {
    char data[0x200];
    hkBufferedStreamWriter(char* buf, int size, bool owns);
    ~hkBufferedStreamWriter();
};
struct hkOstream {
    char data[0x1c];
    hkOstream(hkBufferedStreamWriter* w);
    ~hkOstream();
    hkOstream& operator<<(const char* s);
    hkOstream& operator<<(int v);
    hkOstream& __cdecl hk_00a4a3d0(int v);
};
struct hkStackTracer {
    hkStackTracer();
    ~hkStackTracer();
    int getStackTrace(void** trace, int maxSize);
    void dumpStackTrace(void** trace, int count, void (*print)(const char*, void*), void* ctx);
};
struct hkErrReport {
    char pad0[0x20];
    void (*m_print)(const char* msg, void* ctx);
    void* m_ctx;
    void hk_00a4be70(const char* what, int id, const char* file, const char* line, const char* desc, char stackTrace);
};
void hkErrReport::hk_00a4be70(const char* what, int id, const char* file, const char* line, const char* desc, char stackTrace)
{
    char idBuf[12];
    w_vsprintf(idBuf, "0x%08x", id);
    char mem[512];
    hkBufferedStreamWriter writer(mem, 0x200, true);
    hkOstream os(&writer);
    os << line;
    os.hk_00a4a3d0(0x28);
    os << desc;
    os << ") : [";
    os << idBuf;
    os << "] ";
    os << what;
    os << " : ";
    os << file;
    os << "\n";
    m_print(mem, m_ctx);
    if (stackTrace) {
        hkStackTracer tracer;
        void* trace[20];
        int n = tracer.getStackTrace(trace, 20);
        if (n > 2) {
            m_print("Stack trace is:\n", m_ctx);
            tracer.dumpStackTrace(trace + 2, n - 2, m_print, m_ctx);
        }
    }
}
