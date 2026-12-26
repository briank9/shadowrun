// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Font] Reads a piece of a font file into memory of the caller; an error when it is not complete.
// NAME: FontStream_Read
struct Buffer {
    int field0;
    void* stream;
    unsigned size;
};
extern long __stdcall seek(void*, unsigned, unsigned);
extern long __stdcall readBytes(void*, void*, unsigned, unsigned*);

// FUNCTION: 00bb419d
long __stdcall Buf_ReadRangeChecked(Buffer* buf, unsigned offset, unsigned length, void* dest)
{
    long result = -1;
    if (!buf || !dest || !buf->stream || offset >= buf->size || buf->size - offset < length)
        result = 0x80000006;
    else {
        unsigned bytes = 0;
        if (seek(buf->stream, 1, offset) >= 0 &&
            readBytes(buf->stream, dest, length, &bytes) >= 0 && bytes == length)
            result = 0;
    }
    return result;
}
