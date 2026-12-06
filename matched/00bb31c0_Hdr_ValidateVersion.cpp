// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy /GS-
struct z_stream {
    unsigned char* next_in;
    unsigned int avail_in;
    unsigned long total_in;
    unsigned char* next_out;
    unsigned int avail_out;
    unsigned long total_out;
    char* msg;
    void* state;
    void* zalloc;
    void* zfree;
    void* opaque;
    int data_type;
    unsigned long adler;
    unsigned long reserved;
};
int __stdcall inflateInit2_(z_stream* strm, int windowBits, const char* version, int stream_size);
int __stdcall inflate(z_stream* strm, int flush);
int __stdcall inflateEnd(z_stream* strm);

// FUNCTION: 00bb31c0
int __stdcall Hdr_ValidateVersion(unsigned char* dest, unsigned long* destLen, unsigned char* source,
                                  unsigned long sourceLen, int windowBits)
{
    z_stream stream;
    int err;

    stream.next_in = source;
    stream.avail_in = sourceLen;
    stream.next_out = dest;
    stream.avail_out = *destLen;
    stream.zalloc = 0;
    stream.zfree = 0;
    stream.opaque = 0;

    err = inflateInit2_(&stream, windowBits, "1.1.4", sizeof(z_stream));
    if (err != 0) return err;

    err = inflate(&stream, 4);
    if (err != 1) {
        inflateEnd(&stream);
        return err == 0 ? -5 : err;
    }
    *destLen = stream.total_out;
    err = inflateEnd(&stream);
    return err;
}
