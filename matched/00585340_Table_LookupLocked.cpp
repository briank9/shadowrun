// STATUS: 53.6% the -1 store indexes with `entries[key & 0x1ff]` (re-masked key, no CSE with &entries[i]) -> right frame/regs (ebp=cs, edi=r); left: key/i swap ecx/eax, r computed in ebx not edx->edi, copy temp edi vs pushed ebx
struct CRITICAL_SECTION_ { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION_* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION_* cs);
struct Entry { int a; int b; short c; unsigned key; };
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
  if (entries[i].key == key) {
    Entry* e = &entries[i];
    r = e->a == 0;
    if (out) { out->a=e->a; out->b=e->b; out->c=e->c; out->key=e->key; }
    entries[key & 0x1ff].key = 0xffffffff;
    return r; }
  if (slots[key & 0xff].key == key) r = 2;  return r; }
