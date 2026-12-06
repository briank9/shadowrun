// STATUS: 24.0% original spills the 8-byte handle entry to an 8-byte stack local and reloads it (LTCG artefact?); volatile-pointer hack approximates it, compare/zero-hi shape (raw>>32 vs 64-bit) right
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);

struct RefObj {
  char pad_0[0xc];
  long refs;
  void Destroy();
};

struct HandleEntry {
  RefObj* ptr;
  unsigned check;
};
extern HandleEntry g_HandleTable[];

static __forceinline RefObj* Resolve(HandleEntry e, unsigned h) {
  HandleEntry* volatile pe = &e;
  unsigned __int64 raw = *(unsigned __int64*)&e;
  if ((raw >> 32) == (unsigned __int64)h) return (RefObj*)(unsigned)raw;
  return 0;
}

struct TableRef {
  unsigned handle;
  bool ReleaseOrRetain(bool retain);
};

// FUNCTION: 0049b050
bool TableRef::ReleaseOrRetain(bool retain) {
  RefObj* p = Resolve(g_HandleTable[handle & 0xffff], handle);
  if (InterlockedDecrement(&p->refs) == 0) {
    p->Destroy();
    handle = 0;
    return true;
  }
  if (retain) InterlockedIncrement(&p->refs);
  return false;
}
