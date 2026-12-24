// STATUS: MATCH
// DOES: [Debug] Adds a line to the end of the event log.
// NAME: EventLog::AppendLine
extern "C" __declspec(dllimport) unsigned __cdecl strnlen(const char*, unsigned);
extern "C" void* __cdecl memcpy(void*, const void*, unsigned);

struct CritSecExt {
    void CritSec_EnterWithTimestamp();
    void Leave();
};

struct LogBuf {
    char* buf;
    int pad_4;
    CritSecExt cs;
    char pad_9[0x47];
    unsigned len;
    bool enabled;
    bool Ok() const { return enabled && buf != 0; }
    bool Fits(unsigned n) const { return 0x7ffff - len > n; }
    bool CanWrite(unsigned n) const {
        if (!Ok()) return false;
        if (len >= 0x80000) return false;
        return Fits(n);
    }
};

extern LogBuf* g_log;

struct WS { char* s; };

// FUNCTION: 0047f670
void Log_AppendLineLocked(WS* str)
{
    if (!g_log->Ok())
        return;
    unsigned n = strnlen(str->s, 0x7fffffff);
    g_log->cs.CritSec_EnterWithTimestamp();
    if (g_log->CanWrite(n)) {
        memcpy(g_log->buf + g_log->len, str->s, n);
        g_log->len += n;
        if (g_log->len < 0x7ffff)
            g_log->buf[g_log->len] = '\n';
    }
    g_log->cs.Leave();
}
