// STATUS: MATCH
// DOES: [Data] Saves a settings file under a new name.
// NAME: ConfigFile::SaveAs
extern "C" __declspec(dllimport) void __stdcall SetLastError(unsigned long e);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

inline void HeapFree(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }

struct WString {
    wchar_t* s;
    ~WString() { if (s) { if (InterlockedDecrement(Rc()) == 0) HeapFree(Rc()); } }
    WString(const WString& o);
    long* Rc() const { return (long*)((char*)s - 4); }
};

struct NString {
    char* s;
};

WString String_AssignFromUtf8(NString src);
WString String_AssignFromWide(const WString& src);

struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual Stream* Write(const void* p, int n);
};

struct BufferedFile : Stream {
    int pad_4[6];
    WString path;
    int pad_20[3];
    bool isOpen;
    int pad_30[5];
    BufferedFile(const WString& path, unsigned access, unsigned share, unsigned disp, unsigned attr, void* p6, void* p7);
    ~BufferedFile();
};

struct Dumper {
    bool dirty;
    int defMode;
    void WriteEntriesLoop(BufferedFile* f, bool unicode, int c);
    void AssignPair(const WString& s);
    bool WriteBufferedUnicode(NString name, int mode, void* p3);
};

// FUNCTION: 00476ff0
bool Dumper::WriteBufferedUnicode(NString name, int mode, void* p3)
{
    bool r = true;
    BufferedFile f(String_AssignFromUtf8(name), 0x40000000, 0, 2, 0x80, p3, 0);
    if (f.isOpen) {
        SetLastError(0);
        AssignPair(String_AssignFromWide(f.path));
        if (mode == 0)
            mode = defMode;
        bool uni = mode == 2;
        if (uni) {
            wchar_t bom = 0xfeff;
            Stream* st = &f;
            st->Write(&bom, 2);
        }
        WriteEntriesLoop(&f, uni, 0);
        dirty = false;
    } else {
        r = false;
    }
    return r;
}
