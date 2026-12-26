// STATUS: MATCH
// DOES: [Core] Moves the writing place in a file; returns whether that failed.
// NAME: hkStdioStreamWriter_seek
extern "C" __declspec(dllimport) int fseek(void* f, long off, int whence);
struct WFile {
    char pad_00[8];
    void* f0c;
    bool w_fseek(long off, int whence);
};

// FUNCTION: 00a4bae0
bool WFile::w_fseek(long off, int whence) {
    int r = fseek(f0c, off, whence);
    return r != 0;
}
