// STATUS: MATCH
// DOES: [Data] Reads one line of a settings file: a "[section]", a "name=value" or the start of a block in braces.
// NAME: ConfigFile::ParseLine
extern "C" {
  __declspec(dllimport) wchar_t* __cdecl wcschr(const wchar_t*, wchar_t);
  int __cdecl wcscmp(const wchar_t*, const wchar_t*);
  __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*) throw();
}
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*) throw();

inline void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
struct Name {
  wchar_t* s;
  Name(const wchar_t* text);   // 0x467320
  long* Rc() const { return (long*)s - 1; }
  ~Name() throw() {
    if (s) { if (!InterlockedDecrement(Rc())) Free(Rc()); }
  }
};
struct WString {
  wchar_t* s;
  WString(const wchar_t* text);  // 0x467320
  ~WString() throw();            // 0x40114f
};
struct String {
  char* text;
  bool IsBlank();                // 0x466df0
  ~String() throw();             // 0x40152d
};
String FromWide(const WString&);                // 0x469760
String operator+(const String&, const String&); // 0x46a2d0
String operator+(const String&, const char*);   // 0x46a300
String operator+(const String&, char);          // 0x477160
extern const char g_openTag[];                 // 0xf1b800

struct Stream;
struct Reader;
struct Entry {
  char pad[0xc];
  Reader* child;
  void Assign(const WString&) throw();   // 0x476bc0
};
struct Section {
  int field0;
  WString name;
  const WString& GetName() const { return name; }
  Entry* GetEntry(const Name&);          // 0x494350
};
struct Reader {
  int state, bom;
  int fields[7];
  String name, directory;
  Reader(Stream*);                       // 0x479da0
  void AssignPair(const String&);        // 0x476c90
  void Init(Stream*, int, int, int, int);  // 0x4795b0
  Section* GetSection(const Name&);      // 0x477f70
  void ParseSectionOrKeyValue(wchar_t*, Stream*, int, Section*&);
};

// FUNCTION: 004782d0
void Reader::ParseSectionOrKeyValue(wchar_t* line, Stream* stream, int option, Section*& section)
{
  while (*line == L' ' || *line == L'\t') ++line;
  if (*line == L'[') {
    wchar_t* nameStart = line + 1;
    while (*nameStart == L' ' || *nameStart == L'\t') ++nameStart;
    wchar_t* end = wcschr(nameStart, L']');
    if (end) {
      --end;
      while ((end > nameStart && *end == L' ') || *end == L'\t') --end;
      end[1] = 0;
    }
    section = GetSection(Name(nameStart));
  } else if (*line) {
    wchar_t* key = line;
    wchar_t* start = line;
    line = 0;  // Reuse the line pointer for the value after the delimiter.
    wchar_t* split = wcschr(start, L'=');
    if (split) {
      line = split + 1;
      *split = 0;
      --split;
      do {
        if (*split != L' ' && *split != L'\t') break;
        *split = 0;
      } while (--split >= key);
    }

    if (!section) section = GetSection(Name(L""));
    Entry* entry = section->GetEntry(Name(key));
    if (!line) return;
    if (wcscmp(line, L"{") != 0) {
      entry->Assign(WString(line));
    } else {
      entry->child = new Reader(0);
      entry->child->bom = bom;
      if (!name.IsBlank()) {
        WString label(key);
        entry->child->AssignPair(name + g_openTag + FromWide(section->GetName()) + ']'
                                + FromWide(label) + '}');
      }
      entry->child->Init(stream, option, 0, 1, bom);
    }
  }
}
