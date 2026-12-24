// STATUS: MATCH
// DOES: [Files] Reads data from a file, in the background when a function to call afterwards is given.
// NAME: IO::File::ReadAsync
struct Overlapped;
typedef void (__stdcall *Callback)(unsigned, unsigned, Overlapped*);
extern "C" {
    __declspec(dllimport) unsigned __stdcall SetFilePointer(void*, int, long*, unsigned);
    __declspec(dllimport) int __stdcall ReadFile(void*, void*, unsigned, unsigned*, Overlapped*);
    __declspec(dllimport) int __stdcall ReadFileEx(void*, void*, unsigned, Overlapped*, Callback);
}
struct File {
    char pad[0x10];
    unsigned position;
    int pad2[3];
    void* handle;
    int pad3;
    unsigned current;
    void read(void*, unsigned, Overlapped*, Callback);
};

// FUNCTION: 0048b350
void File::read(void* output, unsigned bytes, Overlapped* overlap, Callback callback) {
    if (position != current) {
        current = position;
        SetFilePointer(handle, position, 0, 0);
    }
    if (callback)
        ReadFileEx(handle, output, bytes, overlap, callback);
    else {
        unsigned read;
        ReadFile(handle, output, bytes, &read, overlap);
    }
    position += bytes;
    current = position;
}
