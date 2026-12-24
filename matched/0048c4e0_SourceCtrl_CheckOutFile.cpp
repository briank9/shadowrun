// STATUS: MATCH
// DOES: [Files] Checks a file out from the version control program SourceSafe.
// NAME: SourceSafe_CheckOutFile
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern "C" __declspec(dllimport) int __stdcall SetFileAttributesA(const char* name, unsigned long attr);
extern "C" __declspec(dllimport) int __stdcall MessageBoxA(void* hwnd, const char* text, const char* caption, unsigned type);
void __stdcall Mem_FreeOrRelease(void* p, int heap) throw();
extern int DAT_011e86d8;

struct Str {
    char* p;
    Str() : p(0) {}
    const char* P() const { return p; }
    void Assign(const char* s);
    Str& operator+=(const char* s);
    long* Rc() const { return (long*)(p - 4); }
    ~Str() {
        if (p != 0 && InterlockedDecrement(Rc()) == 0)
            Mem_FreeOrRelease(p - 4, DAT_011e86d8);
    }
};
struct Msg {
    char* p;
    Msg() : p(0) {}
    const char* P() const { return p; }
    Msg(const char* s);
    void Assign(const char* s);
    Msg& operator+=(const char* s);
    ~Msg();
};
struct Msg2 {
    char* p;
    Msg2(const char* s);
    const char* P() const { return p; }
    Msg2& operator+=(const char* s);
    ~Msg2() throw();
};
struct WS {
    wchar_t* s;
    void NormalizeSlashes();
    long* Rc() const { return (long*)((char*)s - 4); }
    ~WS() {
        if (s != 0 && InterlockedDecrement(Rc()) == 0)
            Mem_FreeOrRelease((char*)s - 4, DAT_011e86d8);
    }
};
inline void FreeH(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
struct WT {
    wchar_t* s;
    operator const wchar_t*() const { return s; }
    long* Rc() const { return (long*)((char*)s - 4); }
    ~WT() {
        if (s != 0) { if (InterlockedDecrement(Rc()) == 0) FreeH(Rc()); }
    }
};
WS String_AssignFromUtf8(const Str& src);
WT String_AssignFromUtf8T(const Str& src);

struct IFile;
struct IFileVtbl {
    void* s0; void* s1;
    void (__stdcall *Release)(IFile*);
    void* s3[18];
    int (__stdcall *CheckOut)(IFile*, const wchar_t* comment, const wchar_t* path, int flags);
};
struct IFile { IFileVtbl* vt; };
struct IScc {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12();
    virtual int __stdcall Open(const wchar_t* path, int flags, IFile** out);
};
extern IScc* DAT_0127669c;
extern int DAT_01276688;
extern char DAT_012768a8[];
extern const wchar_t DAT_00f0d35c[];

// FUNCTION: 0048c4e0
bool SourceCtrl_CheckOutFile(const Str& file, int exclusive)
{
    bool ok = false;
    Str path;
    path.Assign(DAT_012768a8);
    const char* fp = file.P();
    path += fp + DAT_01276688;
    WS w = String_AssignFromUtf8(path);
    w.NormalizeSlashes();
    IFile* f;
    if (DAT_0127669c->Open(w.s, 0, &f) == 0) {
        int flags = 2;
        if (exclusive == 1)
            flags = 0x10000002;
        int hr = f->vt->CheckOut(f, DAT_00f0d35c, String_AssignFromUtf8T(file), flags);
        if (hr == 0) {
            ok = true;
        } else if (hr == (int)0x8004d75a) {
            SetFileAttributesA(file.P(), 0x80);
            ok = true;
        } else if (hr == (int)0x8004d7d8) {
            Msg title;
            title.Assign("Unable to check out file \"");
            title += file.P();
            title += ".\"";
            Msg2 msg("Cannot check out ");
            msg += file.P();
            msg += ". It is binary and is already checked out.";
            MessageBoxA(0, msg.P(), title.P(), 0x35);
        } else if (hr == (int)0x8004d68a || (hr == (int)0x8004d697 && exclusive == 1)) {
            Msg title;
            title.Assign("Unable to check out file \"");
            title += file.P();
            title += ".\"";
            Msg2 msg("Cannot check out ");
            msg += file.P();
            msg += ". You can't exclusively check out a file which is already checked out, or check out a file which is already exclusivly checked out";
            MessageBoxA(0, msg.P(), title.P(), 0x35);
        } else {
            Msg title;
            title.Assign("Unable to check out file \"");
            title += file.P();
            title += ".\"";
            Msg2 msg("Cannot check out ");
            msg += file.P();
            MessageBoxA(0, msg.P(), title.P(), 0x35);
        }
        f->vt->Release(f);
    }
    return ok;
}
