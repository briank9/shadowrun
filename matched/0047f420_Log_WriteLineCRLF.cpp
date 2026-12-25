// STATUS: MATCH
// DOES: [Debug] Writes a line of text and a line end into the log file; does nothing without a log file.
extern "C" __declspec(dllimport) unsigned __cdecl strnlen(const char*, unsigned);
struct File { void Write(const char*, unsigned); };
struct String { const char* data; const char* Data() const { return data; } };
extern File* g_log;

// FUNCTION: 0047f420
void Log_WriteLineCRLF(const String& text) {
    if (g_log) {
        char newline[] = "\r\n";
        g_log->Write(text.data, strnlen(text.Data(), 0x7fffffff));
        g_log->Write(newline, 2);
    }
}
