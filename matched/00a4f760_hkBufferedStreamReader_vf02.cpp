// STATUS: MATCH
// DOES: [Core] Tells whether a buffered reader still has data in its buffer or behind it.
// NAME: hkBufferedStreamReader_isOk
struct hkBool { unsigned char m_bool; hkBool(bool b) { m_bool = b; } };
struct Stream { virtual void v0(); virtual void v1(); virtual hkBool isOk(); };
struct hkBufferedStreamReader {
    char pad[8]; Stream* m_stream; int m_mc; int m_bufSize; int m_bufPos;
    hkBool isOk();
};
// FUNCTION: 00a4f760
hkBool hkBufferedStreamReader::isOk() {
    return (m_bufSize != m_bufPos) || m_stream->isOk().m_bool;
}
