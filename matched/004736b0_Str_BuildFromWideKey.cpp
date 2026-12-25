// STATUS: MATCH
// DOES: [Debug] Returns the path of the log folder: the main folder of the game with Logs added.
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, int heap) throw();
extern int g_heap;
struct WString { wchar_t* p; };
struct String {
    char* p;
    long* Rc() const { return (long*)(p - 4); }
    ~String() {
        if (p != 0 && InterlockedDecrement(Rc()) == 0)
            Mem_FreeOrRelease(Rc(), g_heap);
    }
};
String FromWide(const WString& w);
String operator+(const String& a, const char* b);
extern WString* g_pw;
// FUNCTION: 004736b0
String Str_BuildFromWideKey() {
    return FromWide(*g_pw) + "Logs";
}
