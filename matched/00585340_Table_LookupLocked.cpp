// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Data] Looks up a key in a table under its lock, copies the found entry to the caller and marks its slot as free.
// FILLER: The comparisons with _ReadWriteBarrier() in both branches make no code; they only raise the register priority of r and i.
// FUNCTION: 00585340
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct CRITICAL_SECTION_ { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION_* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION_* cs);
struct Entry { int a; int b; short c; unsigned key; bool IsFree() const { return a == 0; } };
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
int Table::LookupLocked(unsigned key, Entry* out) {
  int r = 3; Lock lock(&cs); unsigned i = key & 0x1ff;
  if (entries[i].key == key) { Entry* e = &entries[i];
    r = e->a == 0; if ((int)(r) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier(); if ((int)(i) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier(); // FILLER: see the header
    if (out) { out->a=e->a; out->b=e->b; out->c=e->c; out->key=e->key; }
    entries[key & 0x1ff].key = 0xffffffff;
    return r; }
  if (slots[key & 0xff].key == key) r = 2;  return r; }
