// STATUS: MATCH
// DOES: [Core] Moves the reading place in a file; returns whether that failed.
// NAME: hkStdioStreamReader_seek
extern "C" __declspec(dllimport) int fseek(void* f, long off, int whence);
struct WFile {
    char pad_00[0xc];
    void* f0c;
    bool w_fseek(long off, int whence);
};

// FUNCTION: 00a4b950
bool WFile::w_fseek(long off, int whence) {
    int r = fseek(f0c, off, whence);
    return r != 0;
}
