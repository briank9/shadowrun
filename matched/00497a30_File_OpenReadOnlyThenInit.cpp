// STATUS: MATCH
// DOES: [Files] Opens a file and creates its buffer.
// NAME: IO::BufferedFile::Open_00497a30
// FUNCTION: 00497a30
struct File {
    void Open(int a1, int a2, int a3, int a4, int a5, int a6);
    void Init(int a7);
    void OpenAndInit(int a1, int a2, int a3, int a4, int a5, int a6, int a7);
};
void File::OpenAndInit(int a1, int a2, int a3, int a4, int a5, int a6, int a7) {
    Open(a1, a2, a3, a4, a5, a6);
    Init(a7);
}
