// STATUS: MATCH
// DOES: [Files] Opens a resource by its number, creates the object of the class stored in it, and closes the resource again.
struct Stream {
    int data[14];
    Stream(const char*, int, int);
    ~Stream();
};
extern int processStream(Stream*, void*, int);

// FUNCTION: 004b88f0
int IO_OpenStreamWrap(const char* path, void* output, int flags)
{
    Stream stream(path, 1, 1);
    return processStream(&stream, output, flags);
}
