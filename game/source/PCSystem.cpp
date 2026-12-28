// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// PCSystem.cpp - asks and starts other parts of Windows. All names are guesses.
// Range in the exe: 0x00673bc0-0x006740f2.
#include "GameMemory.h"
#include <string.h>
#include "PCSystem.h"

struct Guid;

extern "C"
{
__declspec(dllimport) wchar_t* __stdcall SysAllocString(const wchar_t* text);
__declspec(dllimport) void __stdcall SysFreeString(wchar_t* text);
__declspec(dllimport) int __stdcall GetSystemMetrics(int index);
__declspec(dllimport) unsigned long __stdcall ExpandEnvironmentStringsW(const wchar_t* text, wchar_t* result, unsigned long size);
__declspec(dllimport) unsigned long __stdcall GetFileAttributesW(const wchar_t* path);
__declspec(dllimport) unsigned long __stdcall GetFullPathNameW(const wchar_t* path, unsigned long size, wchar_t* result, wchar_t** fileName);
__declspec(dllimport) wchar_t* __stdcall GetCommandLineW();
__declspec(dllimport) wchar_t** __stdcall CommandLineToArgvW(const wchar_t* text, int* numWords);
__declspec(dllimport) void* __stdcall ShellExecuteW(void* window, const wchar_t* action, const wchar_t* file, const wchar_t* words,
                                                    const wchar_t* folder, int state);
__declspec(dllimport) long __stdcall CoCreateInstance(const Guid& kind, void* outer, unsigned long where, const Guid& id, void** object);
__declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* value);
}
void __stdcall _com_issue_error(long error);                           // 0x0098a300  throws

enum { kMaxPathLength = 260, kShowNormal = 1 };
// ShellExecute returns a number up to 32 when it goes wrong.
enum { kLastShellError = 32 };

// A text for the objects of Windows, whose copies share one buffer. Works like the class that comes with the compiler.
class ComString
{
public:
    // INLINE: 00673e10 ??0ComString@@QAE@PB_W@Z
    ComString(const wchar_t* text) : m_data(new Data(text)) {}
    // INLINE: 00673fb0 ??1ComString@@QAE@XZ
    ~ComString() { Free(); }
    // INLINE: 00673cf0 ??BComString@@QBEPA_WXZ
    operator wchar_t*() const { return m_data ? m_data->m_wide : 0; }

private:
    class Data
    {
    public:
        // INLINE: 00673bc0 ??0Data@ComString@@QAE@PB_W@Z
        Data(const wchar_t* text) : m_narrow(0), m_references(1)
        {
            enum { kNoMemory = 0x8007000e };
            m_wide = SysAllocString(text);
            if (m_wide == 0 && text != 0)
                _com_issue_error(kNoMemory);
        }
        // INLINE: 00673ed0 ??1Data@ComString@@QAE@XZ
        // INLINE: 00673f00 ??_GData@ComString@@QAEPAXI@Z
        ~Data() { Free(); }
        // Gives back one use. The text is deleted with the last one; returns how many are left.
        // INLINE: 00673f40 ?Release@Data@ComString@@QAEKXZ
        unsigned long Release()
        {
            unsigned long references = InterlockedDecrement(&m_references);
            if (references == 0)
                delete this;
            return references;
        }
        // Frees both forms of the text.
        // INLINE: 00673d50 ?Free@Data@ComString@@QAEXXZ
        void Free()
        {
            if (m_wide)
                SysFreeString(m_wide);
            if (m_narrow)
                delete[] m_narrow;
        }

        wchar_t* m_wide;                                               // +0x00
        char*    m_narrow;                                             // +0x04  the same text, never made here
        long     m_references;                                         // +0x08
    };

    // Lets go of the text; empty after this.
    // INLINE: 00673f90 ?Free@ComString@@AAEXXZ
    void Free()
    {
        if (m_data)
        {
            m_data->Release();
            m_data = 0;
        }
    }

    Data* m_data;
};

// The list of the games in Windows Vista, which also knows what a child may play.
struct GameLibrary
{
    virtual long __stdcall QueryInterface(const Guid& id, void** object) = 0;
    virtual unsigned long __stdcall AddRef() = 0;
    virtual unsigned long __stdcall Release() = 0;
    virtual long __stdcall AddGame(wchar_t* file, wchar_t* folder, int forWhom, Guid* id) = 0;
    virtual long __stdcall RemoveGame(Guid* id) = 0;
    virtual long __stdcall UpdateGame(Guid* id) = 0;
    virtual long __stdcall VerifyAccess(wchar_t* file, int* isAllowed) = 0;
};
extern const Guid kGameLibrary;                                        // 0x00f39f70
extern const Guid kGameLibraryId;                                      // 0x00f39f80

// Starts the Media Center of Windows if it is installed; returns whether that worked.
// FUNCTION: 00673c10 ?StartMediaCenter@@YA_NXZ
bool StartMediaCenter()
{
    enum { kHasMediaCenter = 87, kNoFile = 0xffffffff };
    wchar_t path[kMaxPathLength];
    if (GetSystemMetrics(kHasMediaCenter) == 0)
        return false;
    if (ExpandEnvironmentStringsW(L"%SystemRoot%\\ehome\\ehshell.exe", path, kMaxPathLength) == 0)
        return false;
    if (GetFileAttributesW(path) == kNoFile)
        return false;
    return (int)ShellExecuteW(0, L"open", path, 0, 0, kShowNormal) > kLastShellError;
}

// The copies of the C library for a text of 260 characters.
// INLINE: 00673cb0 ??$wcsncpy_s@$0BAE@@@YAHAAY0BAE@_WPB_WI@Z
// INLINE: 00673cd0 ??$wcsncat_s@$0BAE@@@YAHAAY0BAE@_WPB_WI@Z
// FUNCTION: 00673d80 ?StartInstaller@@YA_NPB_W@Z
bool StartInstaller(const wchar_t* folder)
{
    wchar_t path[kMaxPathLength];
    wcsncpy_s(path, folder, kMaxPathLength);
    wcsncat_s(path, L"\\setup.exe", kMaxPathLength);
    return (int)ShellExecuteW(0, L"open", path, 0, 0, kShowNormal) > kLastShellError;
}

// Asks Windows whether the parents have locked the game. An older Windows without that list allows everything.
// ORIGINAL BUG: the list of the words of the command line is never given back.
// FUNCTION: 00673fd0 ?IsGameAllowed@@YA_NXZ
bool IsGameAllowed()
{
    enum { kInThisProcess = 1 };
    bool isAllowed = true;
    GameLibrary* library = 0;
    if (CoCreateInstance(kGameLibrary, 0, kInThisProcess, kGameLibraryId, (void**)&library) >= 0 && library != 0)
    {
        int numWords;
        wchar_t** words = CommandLineToArgvW(GetCommandLineW(), &numWords);
        wchar_t path[kMaxPathLength];
        path[0] = 0;
        GetFullPathNameW(words[0], kMaxPathLength, path, 0);
        ComString file(path);
        int access;
        if (library->VerifyAccess(file, &access) >= 0)
            isAllowed = access == 1;
        library->Release();
    }
    return isAllowed;
}
