// The functions of Windows for files, written from the calls in the exe.
#pragma once

struct FileTime
{
    unsigned long m_low;
    unsigned long m_high;
};
struct FileAttributes
{
    unsigned long m_attributes;                                        // +0x00
    FileTime      m_created;                                           // +0x04
    FileTime      m_lastRead;                                          // +0x0c
    FileTime      m_lastWritten;                                       // +0x14
    unsigned long m_sizeHigh;                                          // +0x1c
    unsigned long m_sizeLow;                                           // +0x20
};
struct FoundFile
{
    FileAttributes m_attributes;                                       // +0x00
    unsigned long  m_unknown24[2];                                     // +0x24
    char           m_name[260];                                        // +0x2c
    char           m_shortName[16];                                    // +0x130
};
struct AsyncFileAction;                                                // the state of an action in the background
typedef void (__stdcall* AsyncFileFunction)(unsigned long error, unsigned long size, AsyncFileAction* action);

// What an action wants to do with a file.
enum FileAccess
{
    kFileRead  = 0x80000000,
    kFileWrite = 0x40000000
};
enum FileCreation
{
    kFileCreateAlways = 2,
    kFileOpenExisting = 3
};
enum FileAttribute
{
    kFileReadOnly = 0x01,
    kFileFolder   = 0x10,
    kFileNormal   = 0x80
};
void* const kNoFile = (void*)-1;

extern "C"
{
__declspec(dllimport) int           __stdcall CloseHandle(void* handle);
__declspec(dllimport) int           __stdcall CreateDirectoryA(const char* path, void* security);
__declspec(dllimport) void*         __stdcall CreateFileW(const wchar_t* path, unsigned long access, unsigned long share, void* security,
                                                          unsigned long creation, unsigned long attributes, void* likeFile);
__declspec(dllimport) int           __stdcall FindClose(void* search);
__declspec(dllimport) void*         __stdcall FindFirstFileA(const char* pattern, FoundFile* found);
__declspec(dllimport) int           __stdcall FindNextFileA(void* search, FoundFile* found);
__declspec(dllimport) unsigned long __stdcall GetFileAttributesA(const char* path);
__declspec(dllimport) int           __stdcall GetFileAttributesExA(const char* path, int kind, void* attributes);
__declspec(dllimport) int           __stdcall GetFileAttributesExW(const wchar_t* path, int kind, void* attributes);
__declspec(dllimport) unsigned long __stdcall GetFileSize(void* file, unsigned long* sizeHigh);
__declspec(dllimport) unsigned long __stdcall GetLastError();
__declspec(dllimport) int           __stdcall GetOverlappedResult(void* file, AsyncFileAction* action, unsigned long* size, int wait);
__declspec(dllimport) int           __stdcall ReadFile(void* file, void* data, unsigned long size, unsigned long* numRead, AsyncFileAction* action);
__declspec(dllimport) int           __stdcall ReadFileEx(void* file, void* data, unsigned long size, AsyncFileAction* action, AsyncFileFunction function);
__declspec(dllimport) unsigned long __stdcall SearchPathW(const wchar_t* folders, const wchar_t* name, const wchar_t* extension,
                                                          unsigned long size, wchar_t* path, wchar_t** namePart);
__declspec(dllimport) int           __stdcall SetFileAttributesA(const char* path, unsigned long attributes);
__declspec(dllimport) int           __stdcall SetFileAttributesW(const wchar_t* path, unsigned long attributes);
__declspec(dllimport) unsigned long __stdcall SetFilePointer(void* file, long place, long* placeHigh, unsigned long from);
__declspec(dllimport) int           __stdcall SetFileTime(void* file, const FileTime* created, const FileTime* lastRead, const FileTime* lastWritten);
__declspec(dllimport) int           __stdcall WriteFile(void* file, const void* data, unsigned long size, unsigned long* numWritten, AsyncFileAction* action);

__declspec(dllimport) int           __stdcall MessageBoxA(void* window, const char* text, const char* title, unsigned type);
}
