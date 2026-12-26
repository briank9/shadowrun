// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Core] Writes everything still in the buffer of a file out.
// NAME: hkStdioStreamWriter_flush
extern "C" __declspec(dllimport) int __cdecl fflush(void* stream);
struct hkStdioStreamWriter {
    void* vftable;
    void* m_pad;
    void* m_file;
    void vf04();
};
// FUNCTION: 00a4baa0
void hkStdioStreamWriter::vf04() {
    if (m_file != 0) {
        fflush(m_file);
    }
}
