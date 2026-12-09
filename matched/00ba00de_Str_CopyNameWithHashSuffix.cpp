// STATUS: 30.3% logic/structure right (thiscall, /O1 /Oy-, edx=this across GetCount comes out right); regalloc differs: original keeps 0 in edi, buf/it/hr in memory, const 2 in ebx shared by the wcs* intrinsic loops
// FLAGS: /O1 /Oy- /Gy
#include <string.h>
#pragma intrinsic(wcslen, wcscpy, wcscat)

struct Item { int a; int b; int c; int d; };
struct Entry { const wchar_t* name; int pad_4; unsigned len; };
struct Table {
  Entry* entries;                             // +0x00
  Item** items;                               // +0x04
  int count;                                  // +0x08
};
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
  if (idx >= (unsigned)GetCount() || (buf != 0 && pcch == 0))
    return 0x80070057;
  Table* t = tab;
  Item* it = t->items[idx];
  if (it == 0)
    return 0x8000ffff;
  long hr = 0;
  if (buf != 0) {
    const wchar_t* pre = prefix;
    unsigned n = wcslen(pre);
    bool addHash = false;
    if (pre[n - 1] != L'#') addHash = true;
    Entry* e = &t->entries[idx];
    unsigned need = (addHash ? 2 : 0) + e->len + n + 2;
    if (*pcch < need) {
      if (*pcch >= 2) *buf = 0;
      hr = 0x8007007a;
    } else {
      wcscpy(buf, pre);
      if (addHash) wcscat(buf, L"#");
      wcscat(buf, e->name);
    }
    *pcch = need;
  }
  if (pa) *pa = it->a;
  if (pb) *pb = it->b;
  if (pe) { pe->c = it->c; pe->d = it->d; }
  return hr;
}
