// STATUS: MATCH
// DOES: [Core] Destroys a file writer and closes its file when it owns it.
// NAME: hkStdioStreamWriter_dtor
struct FILE;
extern "C" __declspec(dllimport) int __cdecl fclose(FILE*);
struct hkBaseObject { virtual ~hkBaseObject() {} };
struct hkStdioStreamWriter : hkBaseObject {
    int pad_4;
    unsigned int m_file;
    bool m_owns;
    virtual ~hkStdioStreamWriter();
};

// FUNCTION: 00a4bb10 ??1hkStdioStreamWriter@@UAE@XZ
hkStdioStreamWriter::~hkStdioStreamWriter()
{
    if (m_file > 0 && m_owns)
        fclose((FILE*)m_file);
    m_file = 0;
}
