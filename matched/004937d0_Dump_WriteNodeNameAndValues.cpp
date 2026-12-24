// STATUS: MATCH
// DOES: [Data] Writes a section of a settings file with its name and all entries.
// NAME: ConfigPage::Write
extern "C" __declspec(dllimport) unsigned __cdecl wcsnlen(const wchar_t*, unsigned);
extern "C" __declspec(dllimport) int __cdecl wcstombs_s(unsigned*, char*, unsigned, const wchar_t*, unsigned);

struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual Stream& Write(const void*, unsigned);
  Stream& operator<<(const char& c) { return Write(&c, 1); }
  Stream& operator<<(const wchar_t& c) { return Write(&c, 2); }
  Stream& operator<<(const wchar_t* str) {
    unsigned n = wcsnlen(str, 0x7fffffff);
    return n ? Write(str, n * 2) : *this;
  }
};
struct Value {
  void Write(Stream&, bool, int);
};
struct ValueRef {
  Value* p;
  operator bool() const { return p != 0; }
  Value* operator->() const { return p; }
};
struct Node {
  int pad;
  const wchar_t* name;
  int count, capacity;
  ValueRef* values;
  void Dump_WriteNodeNameAndValues(Stream& s, bool wide, int indent);
};

// FUNCTION: 004937d0
void Node::Dump_WriteNodeNameAndValues(Stream& s, bool wide, int indent) {
  if (wide) {
    const wchar_t* title = name;
    if (title && *title) {
      for (int i = 0; i < indent; ++i) s << L'\t';
      s << L'[' << title << L"]\r\n";
    }
    for (int i = 0; i < count; ++i)
      if (values[i]) values[i]->Write(s, wide, indent);
    s << L"\r\n";
  } else {
    const wchar_t* title = name;
    if (title && *title) {
      for (int i = 0; i < indent; ++i) s << '\t';
      s << '[';
      char buffer[512];
      unsigned converted;
      int result = wcstombs_s(&converted, buffer, sizeof(buffer), title, sizeof(buffer));
      // The original passes the return value, not the converted count.
      s.Write(buffer, result);
      s << ']' << '\r' << '\n';
    }
    for (int i = 0; i < count; ++i)
      if (values[i]) values[i]->Write(s, wide, indent);
    s << '\r' << '\n';
  }
}
