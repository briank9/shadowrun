// STATUS: 36.2% original keeps a zero in edi across the calls (xor edi,edi before the first call, mov eax,edi at the end); ours rematerialises the 0 as xor eax at the return
struct Slot {
  unsigned int GetSlotField0x438();
};

struct Handle {
  Slot* Lookup();
};

struct Chain {
  char pad_0[4];
  Handle* GetCurrentPtr();
  unsigned int GetSlotField0x438();
};

// FUNCTION: 007b0350
unsigned int Chain::GetSlotField0x438() {
  unsigned int r = 0;
  if (GetCurrentPtr() != 0) {
    Handle* h = GetCurrentPtr();
    Slot* s = h->Lookup();
    if (s != 0) {
      return s->GetSlotField0x438();
    }
  }
  return r;
}
