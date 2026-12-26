// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Finds a direct child of a menu element by its name; an error when it is missing.
// NAME: XuiElement_FindChildById
extern "C" int __cdecl wcscmp(const wchar_t *, const wchar_t *);
#pragma intrinsic(wcscmp)
struct Entry {
  void *object;
  const wchar_t *name;
  char pad[0x18];
  Entry *next;
};
struct Ui {
  char pad[0x18];
  Entry *entries;
  long FindNamedEntry(const wchar_t *name, unsigned *out);
};
unsigned __stdcall GetHandle(void *);

// FUNCTION: 00b89a8c
long Ui::FindNamedEntry(const wchar_t *name, unsigned *out) {
  *out = 0;
  for (Entry *e = entries; e; e = e->next) {
    if (e->name && wcscmp(name, e->name) == 0) {
      *out = GetHandle(e->object);
      return 0;
    }
  }
  return 0x80300017;
}
