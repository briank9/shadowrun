// STATUS: MATCH
// DOES: [Core] Writes a text to an output stream, or "(null)" when there is none.
// NAME: hkOstream_WriteString
int Str_CountChars(const char* text);

struct Writer {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual int Write(const void* buffer, int size);
};

struct Log {
    int pad[2];
    Writer* writer;
    Log& Log_WriteStringOrNull(const char* text);
};

// FUNCTION: 00a4a3f0
Log& Log::Log_WriteStringOrNull(const char* text) {
    Writer* output = writer;
    if (text)
        output->Write(text, Str_CountChars(text));
    else
        output->Write("(null)", 6);
    return *this;
}
