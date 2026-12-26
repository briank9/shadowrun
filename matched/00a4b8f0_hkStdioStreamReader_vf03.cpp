// STATUS: MATCH 100.0% (40/40 bytes) agent=g7
// FUNCTION: 0x00a4b8f0
// FLAGS: /O2 /Gy
// DOES: [Core] Reads bytes from a file; when nothing comes, the reader is marked as not ok.
// NAME: hkStdioStreamReader_read
extern "C" __declspec(dllimport) unsigned int __cdecl fread(void* ptr, unsigned int size, unsigned int count, void* stream);
struct hkStdioStreamReader {
    char pad[0xc];
    void* m_file;
    bool m_isOk;
    void vf03(void* buf, int nbytes);
};
void hkStdioStreamReader::vf03(void* buf, int nbytes) {
    int n = (int)fread(buf, 1, nbytes, m_file);
    if (n <= 0) {
        m_isOk = false;
    }
}
