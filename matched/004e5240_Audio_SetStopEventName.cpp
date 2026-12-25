// STATUS: MATCH
// DOES: [Audio] Notes the sound engine event that stops a sound: Stop_ with the name of the sound.
int format(wchar_t*, unsigned, const wchar_t*, ...);
unsigned EventNameToID(const wchar_t*);
struct Audio {
    char pad[12];
    unsigned stopEvent;
    int mode;
    void setStopEventName(const wchar_t*, int);
};

// FUNCTION: 004e5240
void Audio::setStopEventName(const wchar_t* name, int value) {
    mode = value;
    if (name) {
        wchar_t buffer[512];
        format(buffer, 511, L"Stop_%s", name);
        buffer[511] = 0;
        stopEvent = EventNameToID(buffer);
    }
}
