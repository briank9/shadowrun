// STATUS: MATCH twin of 004b88f0
struct Stream {
    int data[14];
    Stream(const char*, int, int);
    ~Stream();
};
extern int processStream(Stream*, void*, int);

// FUNCTION: 006abfd0
int IO_OpenResourceAndRead(const char* path, void* output, int flags)
{
    Stream stream(path, 1, 1);
    return processStream(&stream, output, flags);
}
