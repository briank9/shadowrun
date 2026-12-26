// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Files] Hands out the attributes, times and size of a file on the disk.
// NAME: XuiFileTransport_GetInfo
extern "C" __declspec(dllimport) int __stdcall GetFileAttributesExW(const wchar_t*, int, void*);
extern "C" __declspec(dllimport) unsigned long __stdcall GetLastError();
extern long __stdcall resolvePath(const wchar_t**, const wchar_t*);
extern long __stdcall validatePath(const wchar_t*);

// FUNCTION: 00ba0f45
long __stdcall File_GetAttributesHr(void*, const wchar_t* path, void* data)
{
    const wchar_t* resolved = 0;
    if (!path || !*path)
        return 0x80300012;
    long hr = resolvePath(&resolved, path);
    if (hr < 0)
        return hr;
    hr = validatePath(resolved);
    if (hr < 0)
        return hr;
    if (!GetFileAttributesExW(resolved, 0, data))
        return (long)GetLastError() <= 0 ? GetLastError() : (GetLastError() & 0xffff) | 0x80070000;
    return 0;
}
