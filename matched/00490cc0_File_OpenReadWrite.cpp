// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Debug] Creates the output file of the background writer.
// NAME: Generic::Spooler::CreateFile
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern "C" __declspec(dllimport) void __stdcall SetLastError(unsigned long e);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct String { char* p; };

struct WString {
    wchar_t* p;
    ~WString()
    {
        if (p) {
            if (InterlockedDecrement((long*)((char*)p - 4)) == 0)
                Mem_FreeOrRelease((char*)p - 4, DAT_011e86d8);
        }
    }
};

WString String_ToWide(const String& s);
void* w_CreateFileW(const WString& path, unsigned long access, unsigned long share, void* sa,
                    unsigned long disp, unsigned long attrs, void* tmpl);

struct File {
    char pad[0x20];
    String m_path;
    void* m_handle;
    void OpenWrite();
};

// FUNCTION: 00490cc0
void File::OpenWrite()
{
    m_handle = w_CreateFileW(String_ToWide(m_path), 0x40000000, 1, 0, 2, 0x80, 0);
    SetLastError(0);
}
