// STATUS: MATCH
// DOES: [Debug] Writes the files that are being loaded right now to a stream for error reports.
// NAME: ContentStack::Print
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern "C" __declspec(dllimport) unsigned __cdecl strnlen(const char*, unsigned);
extern "C" int __cdecl strcmp(const char*, const char*);
#pragma intrinsic(strcmp)
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }

struct WS {
    wchar_t* s;
    WS(const wchar_t* p);
    long* Rc() const { return (long*)((char*)s - 4); }
    ~WS() { if (s && InterlockedDecrement(Rc()) == 0) Free(Rc()); }
};

struct String {
    char* s;
    String() : s(0) {}
    long* Rc() const { return (long*)(s - 4); }
    void Release() { if (s && InterlockedDecrement(Rc()) == 0) Free(Rc()); }
    ~String() { Release(); }
    String& operator=(const char* p);
    String& operator=(const String& other) {
        Release();
        s = other.s;
        if (s) {
            long* ref = Rc();
            InterlockedIncrement(ref);
        }
        return *this;
    }
    bool operator!=(const String& other) const {
        if (s == 0) {
            if (other.s) return true;
            return false;
        }
        if (other.s == 0) return true;
        return strcmp(s, other.s) != 0;
    }
};
String String_AssignFromWide(const WS& w);

struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual Stream& Write(const void* data, unsigned size);
};
inline Stream& operator<<(Stream& out, const char* s) {
    unsigned n = strnlen(s, 0x7fffffff);
    if (n) return out.Write(s, n);
    return out;
}
Stream& Stream_WriteString(Stream& stream, const String& text);

struct ContentStack {
    char pad0[0x14];
    wchar_t attribute[0x100];
    char files[0x64][0x100];
    int fileCount;
    void Report_WriteContentStack(Stream& out);
};

// FUNCTION: 0048e9a0
void ContentStack::Report_WriteContentStack(Stream& out)
{
    out << "CONTENT STACK:\r\n";
    out << "Attribute : " << (!attribute ? "<Unknown>" : String_AssignFromWide(WS(attribute)).s);
    out << "\r\n";
    String previous;
    out << "Files:\r\n";
    for (int i = fileCount - 1; i >= 0; i--) {
        String current;
        if (files[i][0]) {
            current = files[i];
            if (!(current != previous))
                continue;
            previous = current;
        } else {
            current = "NULL";
            previous = "";
        }
        out << "    ";
        Stream_WriteString(out, current);
        out << "\r\n";
    }
}
