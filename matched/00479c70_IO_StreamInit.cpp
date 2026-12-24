// STATUS: MATCH
// DOES: [Data] Creates a settings file object from a stream with a given text encoding.
// NAME: ConfigFile::ConfigFile_FromEncodedStream
// The Resource branch's temp ctor is inline and calls an out-of-line Init (0x467360) returning this, so the
// caller re-lea's the temp instead of using eax; this lets both AssignPair calls cross-jump.
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct WS { wchar_t* s; };

struct String {
    char* s;
    String() : s(0) {}
    String(const char* p) { Init(p); }
    String* Init(const char* p);           // 0x467360
    ~String() { if (s != 0 && InterlockedDecrement((long*)(s - 4)) == 0) Mem_FreeOrRelease(s - 4, DAT_011e86d8); }
};

String String_AssignFromWide(const WS& w);   // 0x469760
namespace IO {
struct Stream { virtual ~Stream(); };
struct File : Stream { char pad[0x18]; WS name; };
struct Resource : Stream { char pad[0x24]; const char* path; };
}

int Stream_CheckBomMarker(IO::Stream* s);    // 0x476e00

struct Sub {
    int a, b, c, d, e, f;
    Sub() : a(0), b(0), c(0), d(0), e(0), f(0) {}
    ~Sub();                                  // 0x477d50
};

struct Preproc {
    bool f0;
    int f4;
    int f8;
    Sub fc;
    String f24;
    String f28;
    Preproc(IO::Stream* s, int p2, int p3);
    void AssignPair(const String& s);                          // 0x476c90
    void Process(IO::Stream* s, int p2, int a, int b, int bom); // 0x4795b0
};

// FUNCTION: 00479c70
Preproc::Preproc(IO::Stream* s, int p2, int p3) : f4(p3), f8(0)
{
    if (s) {
        if (dynamic_cast<IO::File*>(s))
            AssignPair(String_AssignFromWide(static_cast<IO::File*>(s)->name));
        else if (dynamic_cast<IO::Resource*>(s))
            AssignPair(String(static_cast<IO::Resource*>(s)->path));
        f4 = Stream_CheckBomMarker(s);
        Process(s, p2, 0, 0, f4);
    }
    f0 = false;
}
