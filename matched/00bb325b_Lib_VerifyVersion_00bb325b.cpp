// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Compression] Unpacks a block of memory in one go (zlib).
// NAME: uncompress
struct Stream {
    const unsigned char* nextIn;
    unsigned availIn, totalIn;
    unsigned char* nextOut;
    unsigned availOut, totalOut;
    const char* message;
    void* state;
    void* alloc;
    void* release;
    void* opaque;
    int type;
    unsigned checksum, reserved;
};
extern int __stdcall inflateInit_(Stream*, const char*, int);
extern int __stdcall inflate(Stream*, int);
extern int __stdcall inflateEnd(Stream*);

// FUNCTION: 00bb325b
int __stdcall uncompress(unsigned char* dest, unsigned* length,
                         const unsigned char* source, unsigned size)
{
    Stream stream;
    stream.nextIn = source;
    stream.availIn = size;
    stream.nextOut = dest;
    stream.availOut = *length;
    stream.alloc = 0;
    stream.release = 0;
    int error = inflateInit_(&stream, "1.1.4", sizeof(stream));
    if (error)
        return error;
    error = inflate(&stream, 4);
    if (error != 1) {
        inflateEnd(&stream);
        return error == 0 ? -5 : error;
    }
    *length = stream.totalOut;
    return inflateEnd(&stream);
}
