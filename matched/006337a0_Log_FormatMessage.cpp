// STATUS: MATCH
// DOES: [Debug] Writes a line to the network log.
// NAME: Netlib_Log
#include <stdarg.h>
extern "C" __declspec(dllimport) int _vsnprintf_s(char* buf, unsigned int size, unsigned int count, const char* fmt, va_list ap);

struct LogSink {
    virtual void Write(int channel, int name, const char* text);
};
extern LogSink* g_logSink;

struct LogSource {
    int pad_0;
    int name;
    int channel;
};

// FUNCTION: 006337a0
void Log_FormatMessage(LogSource* src, const char* fmt, ...) {
    char buf[0x100];
    if (g_logSink != 0) {
        va_list ap;
        va_start(ap, fmt);
        _vsnprintf_s(buf, 0x100, 0x100, fmt, ap);
        buf[0xff] = 0;
        g_logSink->Write(src->channel, src->name + 0x108, buf);
    }
}
