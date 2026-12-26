// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Core] Writes bytes to a file; when that fails, the file is closed and the writer counts as broken.
// NAME: hkStdioStreamWriter::write

typedef unsigned int size_t;
extern "C" __declspec(dllimport) size_t __cdecl fwrite(const void* ptr, size_t size, size_t count, void* stream);
extern "C" __declspec(dllimport) int __cdecl fclose(void* stream);

struct hkStdioStreamWriter {
    char m_pad00[8];
    void* m_file;
    unsigned char m_owned;

    int write(const void* buf, int nbytes);
};

// FUNCTION: 00a4ba40
int hkStdioStreamWriter::write(const void* buf, int nbytes) {
    if (m_file) {
        int written = (int)fwrite(buf, 1, (size_t)nbytes, m_file);
        if (written <= 0) {
            if (m_file > (void*)0 && m_owned) {
                fclose(m_file);
            }
            m_file = 0;
        }
        return written;
    }
    return 0;
}
