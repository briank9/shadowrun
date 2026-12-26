// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Files] Reads bytes of a file inside a menu package, at most up to its end; hands out how many were read.
// NAME: XuiPackageStream_Read
struct Reader {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual int __stdcall Read(void*, unsigned, unsigned*);
    virtual int __stdcall Seek(int, unsigned);
};
struct Stream {
    int reserved;
    Reader* reader;
    unsigned start, size, remaining, position;
};

// FUNCTION: 00b9fe04
int __stdcall Stream_ReadBytes(Stream* stream, void* dst, unsigned n, unsigned* actual) {
    n = n < stream->remaining ? n : stream->remaining;
    if (n > 0) {
        if (stream->reader->Seek(1, stream->start + stream->position) >= 0
                && stream->reader->Read(dst, n, actual) >= 0) {
            stream->remaining -= *actual;
            stream->position += *actual;
        }
    } else {
        *actual = 0;
    }
    return 0;
}
