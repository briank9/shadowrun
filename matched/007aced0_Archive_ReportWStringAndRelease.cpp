// STATUS: MATCH
// DOES: [Data] Writes the header of an object together with an empty name.
// NAME: Archive_WriteHeaderWithEmptyName
// Writes the state header (x) to the archive, then an empty WString (temporary).
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();   // 0x466680
extern void* g_strHeap;                                           // 0x11e86d8

struct WString {
    wchar_t* p;
    void Assign(const wchar_t* s);                                // 0x467320
    WString(const wchar_t* s) { Assign(s); }
    ~WString() {
        if (p != 0) {
            if (InterlockedDecrement((long volatile*)((char*)p - 4)) == 0)
                Mem_FreeOrRelease((char*)p - 4, g_strHeap);
        }
    }
};

struct Archive;
void __cdecl Archive_WriteStateHeader(Archive* a, int x);         // 0x8dc220
void __cdecl Archive_WriteWString(Archive* a, const WString& s);  // 0x4904b0

// FUNCTION: 007aced0
void Archive_ReportWStringAndRelease(Archive* a, int x)
{
    Archive_WriteStateHeader(a, x);
    WString s(L"");
    Archive_WriteWString(a, s);
}
