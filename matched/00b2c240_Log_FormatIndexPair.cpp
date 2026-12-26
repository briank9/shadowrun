// STATUS: MATCH
// DOES: [Debug] Writes the numbers of a list to a text and throws it away (left over from the debug version).
// NAME: hkGeomHull_FormatEdges_00b2c240
extern "C" __declspec(dllimport) void *__stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsIndex;
struct ThreadMemory {
  static ThreadMemory *Get() { return (ThreadMemory *)TlsGetValue(g_tlsIndex); }
  char *Allocate(int size, int tag);
  void Free(char *);
};
struct Entry {
  int field0;
  unsigned short value;
};
struct List {
  int field0;
  Entry *entries;
  int count;
};
int Format(char *, const char *, ...);

// FUNCTION: 00b2c240
void Log_FormatIndexPair(List *list) {
  __declspec(align(16)) char *buffer = ThreadMemory::Get()->Allocate(128, 20);
  for (int i = 0; i < list->count; ++i)
    Format(buffer, "%d(%d)", i, list->entries[i].value);
  ThreadMemory *memory = ThreadMemory::Get();
  memory->Free(buffer);
}
