// STATUS: 97.0% same length and instructions; eax and ecx swapped in the second string copy
// NOTE: the second copy is a hand-written loop; wcscpy gives a shorter address computation (55.7%).
// DOES: [Resource] Looks up a wide-string key, first with a prefix in front of it and then without, and returns the two values stored for it.
// FLAGS: /O1 /Oy- /Gy
#include <string.h>
#pragma intrinsic(wcslen, wcscpy)

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
wchar_t* __stdcall Mem_AllocWithFloatConst(int size);
void __stdcall SafeFree_Object(void* p);

struct Entry { const wchar_t* key; int a, b; };
struct Pair { int a, b; };
struct Table {
  Entry* m_entries;   // +0x00
  Pair* m_values;     // +0x04
  int m_count;        // +0x08
  int Find(const wchar_t* key);
};

extern char g_tableCS[0x18];
extern Table g_table;

// FUNCTION: 00b8239a
long __stdcall Path_JoinWideStrings(const wchar_t* base, const wchar_t* prefix, int* outA, int* outB, int* outFlag)
{
  if (outA == 0 || outB == 0 || outFlag == 0) return 0x80070057;
  *outA = 0;
  *outB = 0;
  *outFlag = 0;
  wchar_t* name;
  if (prefix == 0) {
    name = (wchar_t*)base;
  } else {
    size_t n2 = wcslen(prefix);
    size_t n1 = wcslen(base);
    name = Mem_AllocWithFloatConst((n1 + n2) * 2 + 2);
    if (name == 0) return 0x8007000e;
    wcscpy(name, prefix);
    // copy base behind the prefix; the target is kept as an offset from the source
    const wchar_t* s = base;
    int d = n2 * 2 - (int)s;
    wchar_t c;
    do {
      c = *s;
      *(wchar_t*)((char*)s + d + (int)name) = c;
      s++;
    } while (c != 0);
  }
  EnterCriticalSection(g_tableCS);
  int idx;
  do {
    idx = g_table.Find(name);
    if (name == base) break;
    SafeFree_Object(name);
    if (idx < 0) {
      name = (wchar_t*)base;
    } else {
      name = 0;
      *outFlag = 1;
    }
  } while (name != 0);
  if (idx < 0) {
    LeaveCriticalSection(g_tableCS);
    return 0x80300026;
  }
  Pair* e = &g_table.m_values[idx];
  *outA = e->a;
  *outB = e->b;
  LeaveCriticalSection(g_tableCS);
  return 0;
}
