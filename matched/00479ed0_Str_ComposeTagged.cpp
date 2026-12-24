// STATUS: MATCH
// DOES: [Data] Creates a settings file object for a block that lies inside an entry of another settings file.
// NAME: ConfigFile::ConfigFile_FromEntry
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
  ~String() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(Rc(), g_heap); }
};

String String_AssignFromWide(const WS& w);   // 0x469760

String operator+(const String&, const String&);           // 0x46a2d0
String operator+(const String&, const char*);             // 0x46a300
extern const char g_separator[], g_openTag[], g_closeTag[];

struct Source {
  char pad[0x24];
  String name;
};
struct Tag {
  Source* source;
  Source* GetSource() const { return source; }
  WS label;
};
struct Reader {
  bool b0;
  int f4, f8, fc, f10, f14, f18, f1c;
  String f20;
  String f24;
  String f28;
  Reader(const Tag& tag, const WS& value);
  void AssignPair(const String& s);
};

// FUNCTION: 00479ed0
Reader::Reader(const Tag& tag, const WS& value)
  : f4(0), f8(0), fc(0), f10(0), f14(0), f18(0), f1c(0)
{
  AssignPair(tag.GetSource()->name + g_separator + String_AssignFromWide(tag.label)
             + g_openTag + String_AssignFromWide(value) + g_closeTag);
  b0 = false;
}
