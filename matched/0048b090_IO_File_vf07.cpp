// STATUS: MATCH
// DOES: [Files] Writes data to a file.
// NAME: IO::File::Write
extern "C" {
__declspec(dllimport) unsigned __stdcall SetFilePointer(void*, long, long*, unsigned);
__declspec(dllimport) int __stdcall WriteFile(void*, const void*, unsigned, unsigned*, void*);
}

namespace IO {
struct File {
    char pad[0x10];
    unsigned position;
    char pad14[0xc];
    void* handle;
    int field24;
    unsigned current;
    File* vf07(const void* data, unsigned size);
};

// FUNCTION: 0048b090
File* File::vf07(const void* data, unsigned size) {
    if (position != current) {
        current = position;
        SetFilePointer(handle, current, 0, 0);
    }
    unsigned written;
    WriteFile(handle, data, size, &written, 0);
    position += written;
    current = position;
    return this;
}
}
