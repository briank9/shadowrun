// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Files] Cancels a read command when it has not been carried out yet.
// NAME: IO::ReadThread::Cancel
// Lock_TryAcquireState: state word at +0x1c of the entry, bits 16..18 select the transition. States 0, 1 and 3..7
// use InterlockedCompareExchange (IAT); state 2 hands the entry to List_RemoveHandle on this+0x24.
struct Entry {
  char pad_0[0x1c];
  unsigned state;                                // +0x1c
};

extern "C" __declspec(dllimport) long __stdcall InterlockedCompareExchange(long volatile* dest, long exchange, long comparand);

struct Sub {
  int RemoveHandle(Entry* e);                    // 0x4bd4c0
};

struct Owner {
  char pad_0[0x24];
  Sub sub;                                       // +0x24
  int TryAcquireState(Entry* e);                 // 0x4bd560
};

// FUNCTION: 004bd560
int Owner::TryAcquireState(Entry* e) {
  unsigned v = e->state;
  switch ((v >> 16) & 7) {
  case 0: {
    unsigned cmp = v & 0xfff80001 | 1;
    unsigned xchg = v & 0xffff0001 | 0x70001;
    unsigned r = InterlockedCompareExchange((long volatile*)&e->state, xchg, cmp);
    return r == cmp;
  }
  case 1: {
    unsigned cmp = v & 0xfff90001 | 0x10001;
    unsigned xchg = v & 0xffff0001 | 0x70001;
    unsigned r = InterlockedCompareExchange((long volatile*)&e->state, xchg, cmp);
    return r == cmp;
  }
  case 2:
    return sub.RemoveHandle(e);
  default: {
    unsigned cmp = v & 0xfffb0002 | 0x30002;
    unsigned xchg = v & 0xffff0002 | 0x70002;
    unsigned r = InterlockedCompareExchange((long volatile*)&e->state, xchg, cmp);
    return r == cmp;
  }
  }
}
