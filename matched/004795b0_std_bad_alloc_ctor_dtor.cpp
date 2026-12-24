// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Data] Reads all lines of a settings file, skips comments and fills in macros like $(NAME).
// NAME: ConfigFile::Parse
#include <new>
extern "C" {
  __declspec(dllimport) wchar_t* __cdecl wcschr(const wchar_t*, wchar_t);
  __declspec(dllimport) int __cdecl wcscpy_s(wchar_t*, unsigned, const wchar_t*);
  __declspec(dllimport) unsigned __cdecl wcsnlen(const wchar_t*, unsigned);
  int __cdecl wcscmp(const wchar_t*, const wchar_t*);
  __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*) throw();
}
extern void *g_heap, *g_mapHeap;  // 0x11e86d8, 0x1268e30
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned, void*);
inline void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> inline T Tn(T x) { return x ? x : x; }
struct WString {
  wchar_t* s;
  WString(unsigned n) : s(0) { Reserve(n); }
  void Reserve(unsigned);   // 0x411810
  long* Rc() const { return (long*)s - 1; }
  ~WString() throw() {
    if (s && !InterlockedDecrement(Rc())) Free(Rc());
  }
};
struct Entry {
  WString name;
  bool flag;
  static void operator delete(void* p) { Free(p); }
};
struct Defines {
  struct Node {
    Node *left, *parent, *right;
    WString key;
    Entry* value;
    char color, nil;
  };
  struct Iter {
    Node* p;
    void Advance() {
      if (!p->nil) {
        if (!p->right->nil) {
          p = p->right;
          while (!p->left->nil) p = p->left;
        } else {
          Node* parent = p->parent;
          while (!parent->nil && p == parent->right) {
            p = parent;
            parent = parent->parent;
          }
          p = parent;
        }
      }
    }
  };
  int alloc;
  Node* head;
  unsigned size;
  Node* BuyNode();                   // 0x477810
  Iter Erase(Iter, Iter);            // 0x478d00
  static void* operator new(unsigned n) {
    void* p = Mem_AllocWithTlsHeap(n, g_mapHeap);
    if (!p) throw std::bad_alloc();
    return p;
  }
  Defines() throw() {
    head = BuyNode();
    head->nil = 1;
    head->parent = head;
    head->left = head;
    head->right = head;
    size = 0;
  }
  __forceinline void Release() {
    Iter it = {head->left};
    for (; it.p != head; it.Advance()) delete it.p->value;
    Iter first = {head->left}, last = {head};
    Erase(first, last);
    Free(head);
    head = 0;
    size = 0;
    Free(this);
  }
};

struct Stream {
  virtual void f00(); virtual void f01(); virtual void f02(); virtual void f03();
  virtual void f04(); virtual void f05(); virtual void f06(); virtual void f07();
  virtual void f08(); virtual void f09(); virtual void f10(); virtual void f11();
  virtual bool ReadLine(WString&, unsigned, bool);
};
struct Section;
struct String { char* s; };
WString FromUtf8(const String&);               // 0x469880
int Report(const wchar_t*, ...);               // 0x4811e0
void Expand(Defines*, wchar_t*, wchar_t*, unsigned);  // 0x477df0
struct Reader {
  bool state;
  int bom, mode;
  char pad[0x24 - 0xc];
  String name;
  void ParseLine(wchar_t*, Defines*, Section**);    // 0x4791f0
  void ParseDefine(wchar_t*, Defines*, Section**);  // 0x479410
  void ParseSectionOrKeyValue(wchar_t*, Stream*, Defines*, Section**);  // 0x4782d0
  void Init(Stream*, Defines*, Section**, bool, int);
};

// FUNCTION: 004795b0
void Reader::Init(Stream* input, Defines* defs, Section** section, bool nested, int encoding)
{
  Section* local = 0;
  if (!section) section = &local;
  Defines* original = defs;
  if (!defs) defs = new Defines;

  WString line(512);
  bool inComment = false;
  wchar_t expanded[512];
  while (input->ReadLine(line, 512, encoding != 1)) {
    wchar_t* begin = 0;
    wchar_t* slash = wcschr(line.s, L'/');
    while (slash) {
      wchar_t* next = slash + 1;
      if (*next == L'/') break;
      if (slash[-1] == L'*') {
        if (!inComment) {
          wcscpy_s(slash - 1, 512, next);
          slash = slash - 1;
        } else if (!begin) {
          wcscpy_s(line.s, 512, next);
          slash = line.s;
        } else {
          wcscpy_s(begin, 512, next);
          slash = begin;
        }
        begin = 0;
        inComment = false;
      } else {
        if (*next == L'*') {
          inComment = true;
          begin = slash;
        }
        slash = next;
      }
      slash = wcschr(slash, L'/');
    }
    if (begin) {
      slash = begin;
    } else if (inComment) continue;
    if (slash) *slash = 0;
    wchar_t* p = line.s + wcsnlen(line.s, 0x7fffffff) - 1;
    for (; p >= line.s && (*p == L' ' || *p == L'\t'); --p)
      *p = 0;
    p = line.s;
  parse: {
      while (*p == L' ' || *p == L'\t') ++p;
      if (!*p) continue;
      if (!wcscmp(p, L"}")) {
        if (nested) {
          state = false;
          if (!original) defs->Release();
          return;
        }
        continue;
      }
      if (mode != 2) {
        if (*p == L'!') {
          ParseLine(p + 1, defs, section);
          continue;
        }
        if (*p == L'#') {
          ParseDefine(p + 1, defs, section);
          continue;
        }
        wchar_t* macro = wcschr(p, L'$');
        if (macro && macro[1] == L'(') {
          Expand(defs, line.s, expanded, 512);
          p = expanded;
          goto parse;
        }
        ParseSectionOrKeyValue(p, input, defs, section);
      } else {
        ParseSectionOrKeyValue(p, input, defs, section);
      }
    }
  }
  if (inComment)
    if (Report(L"There is a missing */ in %s", FromUtf8(name).s)) __debugbreak();
  if (nested)
    if (Report(L"There is a missing } in %s", Tn(FromUtf8(name).s))) __debugbreak();
  if (!original) defs->Release();
  state = false;
}
