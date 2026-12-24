// FUNCTION: 0x0048b300
// DOES: [Files] Reads data from a file.
// NAME: IO::File::Read
// STATUS: MATCH
// FLAGS: /O2 /Gy
typedef unsigned long DWORD;
typedef long LONG;
typedef long* PLONG;
typedef void* HANDLE;
typedef void* LPVOID;
extern "C" __declspec(dllimport) DWORD __stdcall SetFilePointer(HANDLE h, LONG dist, PLONG hi, DWORD method);
extern "C" __declspec(dllimport) int __stdcall ReadFile(HANDLE h, LPVOID buf, DWORD n, DWORD* read, void* ov);

struct File {
    char pad[0x10];
    DWORD m_pos;
    char pad2[0xc];
    HANDLE m_handle;
    char pad3[4];
    DWORD m_actualPos;
    File* vf06(LPVOID buf, DWORD size);
};
File* File::vf06(LPVOID buf, DWORD size) {
    DWORD bytesRead;
    if (m_pos != m_actualPos) {
        m_actualPos = m_pos;
        SetFilePointer(m_handle, (LONG)m_pos, 0, 0);
    }
    ReadFile(m_handle, buf, size, &bytesRead, 0);
    m_pos += bytesRead;
    m_actualPos = m_pos;
    return this;
}
