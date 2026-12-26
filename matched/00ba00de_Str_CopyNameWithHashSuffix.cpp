// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Files] Hands out the path ("package#file"), size and place of the entry with the given number in a menu package.
// NAME: XuiPackage_GetItem
#include <string.h>
#pragma intrinsic(wcslen, wcscpy, wcscat)
struct Item { int a; int b; int c; int d; };
struct Entry { const wchar_t* name; int pad_4; unsigned len; };
struct Table { Entry* entries; Item** items; int count; };
struct Ext { int c; int d; };
struct NameTable {
  char pad_0[8];
  const wchar_t* prefix;                      // +0x08
  Table* tab;                                 // +0x0c
  int GetCount();
  long GetItem(unsigned idx, wchar_t* buf, unsigned* pcch, int* pa, int* pb, Ext* pe);
};
__declspec(noinline) int NameTable::GetCount() {
  int r = 0;
  if (tab != 0) r = tab->count;
  return r;
}
// FUNCTION: 00ba00de
long NameTable::GetItem(unsigned idx, wchar_t* buf, unsigned* pcch, int* pa, int* pb, Ext* pe)
{

  if (idx >= (unsigned)GetCount() || (buf != 0 && pcch == 0)) return 0x80070057;
  Table* t = tab; Item* it = t->items[idx];
  if (it == 0) return 0x8000ffff;
  long hr = 0;
  if (buf != 0) {
    const wchar_t* pre = prefix; bool addHash = false; unsigned n = wcslen(pre); if (pre[n - 1] != L'#') addHash = true;
    Entry* e = &tab->entries[idx];
    unsigned need = (addHash ? 2 : 0) + e->len + n + 2;
    if (*pcch >= need) {
      wcscpy(buf, prefix); if (addHash) wcscat(buf, L"#"); wcscat(buf, e->name);
    } else {
      if (*pcch >= 2) *buf = 0;
      hr = 0x8007007a;
    }
    *pcch = need;
  }
  if (pa) *pa = it->a;
  if (pb) *pb = it->b;
  if (pe) { pe->c = it->c; pe->d = it->d; }
  return hr;
}
