// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// DOES: [Core] Writes a text with inserted values to an output stream.
// NAME: hkOstream::printf
#include <stdarg.h>
struct Sink {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual int Write(const char*, int);
};
struct Log {
    int pad[2];
    Sink* writer;
    void Log_FormatAndWrite(const char*, ...);
};
extern int Format(char*, int, const char*, va_list);
extern int Str_CountChars(const char*);

// FUNCTION: 00a4a6e0
void Log::Log_FormatAndWrite(const char* format, ...)
{
    char text[10024];
    va_list args;
    va_start(args, format);
    Format(text, sizeof(text), format, args);
    va_end(args);
    Sink* sink = writer;
    sink->Write(text, Str_CountChars(text));
}
