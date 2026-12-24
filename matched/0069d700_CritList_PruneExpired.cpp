// STATUS: 57.9% structure right; ours CSEs &next->next (lea eax,[edi+4]) into the unlink reads, original reloads [esi+4]
// DOES: [Core] Under the list's critical section, removes, resets and frees every entry whose time is more than 10000 behind the current time.
// Under the critical section at +0x18: unlink and free every list entry whose time (+0x1d8) + 10000 is past.
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);   // [0x198b27c]
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);   // [0x198b278]
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();   // 0x466680
extern void* g_193e158;
unsigned Time_Now() throw();     // 0x679630

struct Entry {
  Entry* prev;
  Entry* next;
  char pad_8[0x1d8 - 8];
  unsigned time;                 // +0x1d8
  void Reset() throw();          // 0x67b7b0
};

struct EList {
  Entry* head;
  Entry* tail;
  void Remove(Entry* e) {
    if (head == e) head = e->next;
    if (tail == e) tail = e->prev;
    if (e->prev != 0) e->prev->next = e->next;
    if (e->next != 0) e->next->prev = e->prev;
    e->prev = 0;
    e->next = 0;
  }
};

struct CritList {
  char pad_0[0xc];
  int enabled;                   // +0xc
  EList list;                    // +0x10
  int cs[6];                     // +0x18
  void PruneExpired();
};

// FUNCTION: 0069d700
void CritList::PruneExpired()
{
  if (enabled == 0) return;
  unsigned now = Time_Now();
  void* c = cs;
  EnterCriticalSection(c);
  Entry* next = list.head;
  for (Entry* e = next; e != 0; e = next) {
    next = *(Entry* volatile*)&next->next;
    if (now > e->time + 10000) {
      list.Remove(e);
      e->Reset();
      Mem_FreeOrRelease(e, g_193e158);
    }
  }
  LeaveCriticalSection(c);
}
