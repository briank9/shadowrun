// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// DOES: [Core] Writes a whole number without sign as text to an output stream.
// NAME: hkOstream_WriteUint
extern "C" int __cdecl _vsnprintf(char* buf, unsigned int n, const char* fmt, void* args);
extern "C" int __cdecl Str_CountChars(const char* s);

struct Writer {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void write(const char* s, int len);
};
struct LogStream {
    char pad[8];
    Writer* m_writer;
    LogStream* format(void* args);
};

// FUNCTION: 00a4a560
LogStream* LogStream::format(void* args) {
    char buf[0x2728];
    _vsnprintf(buf, 0x2728, "%u", args);
    Writer* w = m_writer;
    w->write(buf, Str_CountChars(buf));
    return this;
}
