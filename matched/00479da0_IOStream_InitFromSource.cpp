// STATUS: MATCH
// DOES: [Data] Creates a settings file object from a stream.
// NAME: ConfigFile::ConfigFile_FromStream
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;                 // 0x011e86d8

struct WS { wchar_t* s; };

struct String {
  char* s;
  long* Rc() const { return (long*)(s - 4); }
  String() : s(0) {}
  void Assign(const char* p);        // 0x467360
  String(const char* p) { Assign(p); }
  ~String() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_heap); }
};

String String_AssignFromWide(const WS& w);   // 0x469760

namespace IO {
struct Stream { virtual ~Stream(); };
struct File : Stream { char pad[0x18]; WS name; };          // +0x1c
struct Resource : Stream { char pad[0x24]; char* path; };   // +0x28
}

int Stream_CheckBomMarker(IO::Stream* s);    // 0x476e00

struct Reader {
  bool b0;
  int f4, f8, fc, f10, f14, f18, f1c;
  String f20;
  String f24;
  String f28;
  Reader(IO::Stream* src);
  void AssignPair(const String& s);          // 0x476c90
  void Init(IO::Stream* s, int a, int b, int c, int bom);   // 0x4795b0
};

// FUNCTION: 00479da0
Reader::Reader(IO::Stream* src)
  : f4(0), f8(0), fc(0), f10(0), f14(0), f18(0), f1c(0)
{
  if (src) {
    if (dynamic_cast<IO::File*>(src)) {
      AssignPair(String_AssignFromWide(static_cast<IO::File*>(src)->name));
    } else if (dynamic_cast<IO::Resource*>(src)) {
      AssignPair(String(static_cast<IO::Resource*>(src)->path));
    }
    f4 = Stream_CheckBomMarker(src);
    Init(src, 0, 0, 0, f4);
  }
  b0 = false;
}
