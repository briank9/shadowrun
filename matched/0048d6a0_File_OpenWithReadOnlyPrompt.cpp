// STATUS: MATCH
// DOES: [Files] Opens a file; when it is write-protected, asks whether to check it out or make it writable.
// NAME: IO::File::Open
typedef unsigned long DWORD;
typedef void* HANDLE;
extern "C" {
    __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
    __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
    __declspec(dllimport) int __stdcall MessageBoxA(void*, const char*, const char*, unsigned);
    __declspec(dllimport) DWORD __stdcall GetFileAttributesA(const char*);
    __declspec(dllimport) int __stdcall SetFileAttributesW(const wchar_t*, DWORD);
    __declspec(dllimport) HANDLE __stdcall CreateFileW(const wchar_t*, DWORD, DWORD, void*, DWORD, DWORD, HANDLE);
    __declspec(dllimport) DWORD __stdcall GetFileSize(HANDLE, DWORD*);
}
enum { IDCANCEL = 2, IDYES = 6, IDNO = 7 };
enum { READONLY = 1, NORMAL = 0x80 };
const DWORD WRITE_ACCESS = 0x40000000u, READ_ACCESS = 0x80000000u;
extern void* g_heap;                                  // 0x11e86d8
void __stdcall Mem_FreeOrRelease(void*, void*) throw();

inline void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }

struct WideString {
    wchar_t* s;
    const wchar_t* Get() const { return s; }
    long* Rc() const { return (long*)((char*)s - 4); }
    WideString& operator=(const WideString& src) {
        if (s && InterlockedDecrement(Rc()) == 0)
            Free((char*)s - 4);
        s = src.s;
        if (s) InterlockedIncrement(Rc());
        return *this;
    }
    void ToLower();                                   // 0x468f90
};
struct String {
    char* s;
    String() : s(0) {}
    long* Rc() const { return (long*)(s - 4); }
    ~String() {
        if (s && InterlockedDecrement(Rc()) == 0)
            Free(s - 4);
    }
    String& operator=(const char*);                    // 0x467930
    String& operator+=(const char*);                   // 0x45cc40
};
String FromWide(const WideString&);                    // 0x469760
bool Exists(const wchar_t*);                           // 0x48ba60
bool CheckOut(const String&, int);                     // 0x48d650
extern bool g_forceWritable;                           // 0x1276680
extern bool g_autoCheckOut;                            // 0x1276681
extern int g_sourceControl;                            // 0x10f10fc

__forceinline void ReportError(const String& file) {
    String msg;
    msg = "Unable to check out file \"";
    msg += file.s;
    msg += ".\"";
    MessageBoxA(0, msg.s,
        "Try checking this file out directly from SourceSafe, then press \"Retry\" to try again.", 0x1005);
}

struct File {
    char pad0[0xc];
    int offset, end, position;
    DWORD size;
    WideString path;
    HANDLE handle;
    DWORD access;
    int error;
    bool opened;
    DWORD GetAccess() const { return access; }
    void SearchFile();                                 // 0x48b870
    void File_OpenWithReadOnlyPrompt(const WideString&, DWORD, DWORD, DWORD, DWORD, int);
};

// FUNCTION: 0048d6a0
void File::File_OpenWithReadOnlyPrompt(const WideString& name, DWORD requested, DWORD share,
                                        DWORD creation, DWORD attributes, int options)
{
    access = requested;
    position = 0;
    offset = 0;
    end = 0;
    size = 0;
    handle = 0;
    path = name;
    path.ToLower();
    error = 0;
    bool cancelled = false;
    bool exists = Exists(path.Get());
    if ((access & WRITE_ACCESS) && exists) {
        if (g_forceWritable) {
            SetFileAttributesW(path.Get(), NORMAL);
        } else {
            SearchFile();
            bool ask = true;
            String file = FromWide(path);
            while ((GetFileAttributesA(file.s) & READONLY) && !cancelled) {
                if (g_sourceControl) {
                    int result = IDYES;
                    if (!g_autoCheckOut && ask) {
                        String msg;
                        msg = "Automatically check out ALL read-only files?\n(Such as \"";
                        msg += file.s;
                        msg += "\".)\n\n - \"Yes\" will check out files as needed\n"
                               " - \"No\" will ask you for each file\n - \"Cancel\" will abort save\n";
                        result = MessageBoxA(0, msg.s, "Read-Only! Check out files as needed?", 0x1023);
                        ask = false;
                    }
                    if (result == IDNO) {
                        String msg;
                        msg = "Only check-out \"";
                        msg += file.s;
                        msg += "\"?\n\n - \"Yes\" will check out just this file\n"
                               " - \"No\" will not attempt a check out\n - \"Cancel\" will abort save\n";
                        int one = MessageBoxA(0, msg.s, "Only attempt to check out this file?", 0x1023);
                        if (one == IDYES) {
                            result = IDYES;
                        } else if (one == IDCANCEL) {
                            cancelled = true;
                        } else {
                            int retry = MessageBoxA(0,
                                "If you absolutely MUST save, clear the Read-Only flag on this file manually, then Press \"Retry.\"",
                                "The Read-Only flag is set!", 0x1035);
                            ask = true;
                            if (retry == IDCANCEL) cancelled = true;
                            else continue;
                        }
                    } else if (result == IDCANCEL) {
                        cancelled = true;
                        continue;
                    } else {
                        g_autoCheckOut = true;
                    }
                    if (result == IDYES && !CheckOut(file, options)) {
                        ReportError(file);
                    }
                }
                if (!cancelled && (GetFileAttributesA(file.s) & READONLY)) {
                    String msg;
                    msg = "\"";
                    msg += file.s;
                    msg += "\" is Read-Only.";
                    msg += "\n\n - \"Retry\" will continue attempting to write\n - \"Cancel\" will abort the operation";
                    if (MessageBoxA(0, msg.s, "This is a Read-Only file!", 0x1035) == IDCANCEL)
                        cancelled = true;
                }
            }
        }
    }
    if (cancelled) return;
    handle = CreateFileW(path.Get(), GetAccess(), share, 0, creation, attributes, 0);
    if (handle != (HANDLE)-1) opened = true;
    if (access & READ_ACCESS)
        size = GetFileSize(handle, 0);
    else
        size = -1;
}
