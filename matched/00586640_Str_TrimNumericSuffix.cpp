// STATUS: MATCH
// DOES: [Data] Splits the text of a script value at the first dot into the object and the name of its property.
// NAME: ScriptValue_SplitProperty
extern "C" __declspec(dllimport) int iswdigit(wchar_t c);
extern const wchar_t g_empty[];                  // 0xf0d35c
struct WStr {
  wchar_t* s;
  wchar_t* Str() const { return s; }
  int Rc() const { return ((int*)s)[-1]; }
  bool IsBlank() const;                          // 0x466dc0
  WStr& Assign(const wchar_t* t);                // 0x467860
  WStr& operator=(const WStr& o);                // 0x4012a8
  int Find(wchar_t c) const;                     // 0x586360
  void Split(WStr& head, WStr& tail) const;
};

// FUNCTION: 00586640
void WStr::Split(WStr& head, WStr& tail) const
{
  if (IsBlank()) {
    head.Assign(g_empty);
    tail.Assign(g_empty);
    return;
  }
  if (iswdigit(Str()[0])) {
    head = *this;
    return;
  }
  int i = Find(L'.');
  if (i == -1) {
    head = *this;
    tail.Assign(g_empty);
    return;
  }
  head = *this;
  if (head.Rc() > 1) head.Assign(head.s);
  head.s[i] = 0;
  tail.Assign(Str() + i + 1);
}
