// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /GS-
// DOES: [Animation] Finds a bone by its name, with a given compare function or without regard to capitals; returns its number or -1.
// NAME: Skeleton_FindBoneByName_00a47b40
typedef int (__cdecl *StrCmpFn)(const char* a, const char* b);
int __cdecl DefaultCmp(const char* a, const char* b);
struct Entry { const char* name; };
struct List {
  char pad[0xc];
  Entry** m_items;
  int m_size;
};
// FUNCTION: 00a47b40
short __cdecl FindByName(List* list, const char* name, StrCmpFn cmp) {
  int count = list->m_size;
  if (!cmp) cmp = DefaultCmp;
  for (short i = 0; i < count; ++i) {
    if (cmp(name, list->m_items[i]->name) == 0) {
      return i;
    }
  }
  return -1;
}
