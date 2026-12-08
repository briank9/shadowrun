// STATUS: 33.9% structure right; original recomputes &entries[i].key for the -1 store (no CSE) so this/r/cs land in esi/edi/ebp, ours CSEs the address
struct CRITICAL_SECTION_ { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION_* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION_* cs);
struct Entry { int a; int b; short c; unsigned key; Entry& operator=(const volatile Entry& o) { a = o.a; b = o.b; c = o.c; key = o.key; return *this; } };
struct Slot2 { int pad[30]; unsigned key; int pad2; };
struct Lock { CRITICAL_SECTION_* cs; Lock(CRITICAL_SECTION_* c) : cs(c) { EnterCriticalSection(cs); } ~Lock() { LeaveCriticalSection(cs); } };
struct Table {
  char pad_0[0x20];
  CRITICAL_SECTION_ cs;
  int pad_38[2];
  Slot2 slots[256];
  Entry entries[512];
  int LookupLocked(unsigned key, Entry* out);
};
// FUNCTION: 00585340 ?LookupLocked@Table@@QAEHIPAUEntry@@@Z
int Table::LookupLocked(unsigned key, Entry* out) {
  int r = 3; Lock lock(&cs); unsigned i = key & 0x1ff;
  if (entries[i].key == key) { volatile Entry* e = &entries[i]; r = e->a == 0; if (out) *out = *e; entries[i].key = 0xffffffff; return r; }
  if (slots[key & 0xff].key == key) r = 2;  return r; }
