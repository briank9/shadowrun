// STATUS: MATCH
// DOES: [Debug] Gives the files that are being loaded right now as a text for error reports.
// NAME: ContentStack::ToText
// Real size 382 (TSV 379). WS ctor 0x467320 called directly (not via inline Assign) to get the temp-slot order.
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
extern void* g_heap;                                  // 0x011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }

struct WS {
    wchar_t* s;
    WS(const wchar_t* p);
    long* Rc() const { return (long*)((char*)s - 4); }
    ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease((char*)s - 4, g_heap); }
};

struct NS {
    char* s;
    long* Rc() const { return (long*)(s - 4); }
    ~NS() { if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free(s - 4); } }
};
NS String_AssignFromWide(const WS& w);               // 0x469760

struct String {
    char* s;
    String& operator=(const char* p);                 // 0x467930
    String& operator+=(const char* p);                // 0x45cc40
};

struct ContentStack {
    char pad0[0x14];
    wchar_t attribute[0x100];
    char files[0x64][0x100];
    int fileCount;
    void Dump(String& out);
};

// FUNCTION: 0048e820
void ContentStack::Dump(String& out)
{
    out = "CONTENT STACK:\r\n";
    out += "Attribute : ";
    out += !attribute ? "<Unknown>" : String_AssignFromWide(WS(attribute)).s;
    out += "\r\n";
    out += "Files:\r\n";
    for (int i = fileCount - 1; i >= 0; i--) {
        out += "    ";
        out += !files[i] ? "NULL" : files[i];
        out += "\r\n";
    }
}
