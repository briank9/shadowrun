// STATUS: MATCH
// DOES: [Debug] Closes the file for debug messages: writes the time as last line, closes the file and marks it as closed.
struct SystemTime {
    unsigned short year, month, weekday, day, hour, minute, second, milliseconds;
};
extern "C" __declspec(dllimport) void __stdcall GetLocalTime(SystemTime*);
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void*);
extern bool g_open;
extern void* g_file;
extern int g_channel;
void Spew_WriteRecord(int, int, int, const char*, ...);

// FUNCTION: 004f5dc0
void SpewFile_Close() {
    if (g_open) {
        SystemTime t;
        GetLocalTime(&t);
        Spew_WriteRecord(0, g_channel, 0, "Close Spew File : %d:%d:%d %d-%d-%d",
                         t.hour, t.minute, t.second, t.month, t.day, t.year);
        CloseHandle(g_file);
        g_open = false;
        g_file = 0;
    }
}
