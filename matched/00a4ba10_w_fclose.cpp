// STATUS: MATCH
// DOES: [Core] Closes the file of a writer when it owns it.
// NAME: hkStdioStreamWriter_Close_00a4ba10
extern "C" __declspec(dllimport) int fclose(void* f);

struct WFile {
    char pad_0[8];
    unsigned fp;
    char owns;
    void Close();
};

// FUNCTION: 00a4ba10
void WFile::Close() {
    if (fp > 0 && owns != 0) {
        fclose((void*)fp);
    }
    fp = 0;
}
