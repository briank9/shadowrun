// STATUS: MATCH
// DOES: [Data] Puts a file name on the list of settings files that are being read; reports a circular reference when 99 are open.
extern "C" __declspec(dllimport) int __cdecl strncpy_s(char*, unsigned, const char*, unsigned);
struct Log {
    char pad[0x214];
    char messages[100][256];
    unsigned count;
    void error(const wchar_t*, ...);
    bool append(const char*);
};

// FUNCTION: 0048f140
bool Log::append(const char* message) {
    if (count >= 99) {
        error(L"Out of content stack space, This is likely a circular reference problem");
        return false;
    }
    if (!message)
        message = "<unknown>";
    strncpy_s(messages[count], 256, message, 255);
    messages[count][255] = 0;
    ++count;
    return true;
}
