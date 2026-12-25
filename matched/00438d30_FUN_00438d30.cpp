// STATUS: MATCH
// DOES: [Text] Copies a pointer to shared data to a given address, unless that is null, and counts one more user of the data (thread safe).
// FUNCTION: 00438d30
extern "C" __declspec(dllimport) void __stdcall Imp_Free438(void*);
void F438a(void** dst, char** src) {
    if (dst) {
        char* s = *src;
        *dst = s;
        if (s) Imp_Free438(s - 4);
    }
}
