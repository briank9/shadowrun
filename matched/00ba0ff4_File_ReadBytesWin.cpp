// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Files] Reads bytes of a file on the disk, at most up to its end; hands out how many were read.
// NAME: XuiFileStream_Read
extern "C" __declspec(dllimport) int __stdcall ReadFile(void*, void*, unsigned, unsigned*, void*);
extern "C" __declspec(dllimport) long __stdcall GetLastError();
struct File {
    char pad[8];
    void* handle;
    unsigned size;
    unsigned left;
    unsigned pos;
};

// FUNCTION: 00ba0ff4
long __stdcall File_ReadBytesWin(File* file, void* buffer, unsigned count, unsigned* read) {
    unsigned size = count;
    if (size >= file->left) size = file->left;
    if (size > 0) {
        if (!ReadFile(file->handle, buffer, size, read, 0))
            return GetLastError() <= 0 ? GetLastError() : (GetLastError() & 0xffff) | 0x80070000;
        file->left -= *read;
        file->pos += *read;
    } else {
        *read = 0;
    }
    return 0;
}
