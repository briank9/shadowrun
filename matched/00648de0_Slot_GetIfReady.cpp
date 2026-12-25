// STATUS: MATCH
// DOES: [Network] Returns the record of the machine at a given place of a list, or null if the place is unset or the machine is gone.
// Slot_GetIfReady: __thiscall on the context (owner at +0xe28), two stack args.
struct Sub {
  char ScanForKey(void* key);
  unsigned FindItemByKey(void* key);
};
struct Owner { char pad_0[8]; Sub* sub; };
struct Ctx {
  char pad_0[0xe28];
  Owner* owner;
  unsigned Slot_GetIfReady(char* param_1, char* param_2);
};

// FUNCTION: 00648de0
unsigned Ctx::Slot_GetIfReady(char* param_1, char* param_2) {
  int idx = *(int*)(param_2 + 0xdc);
  char* p = param_1 + 0x204 + idx * 0x48;
  if (*(int*)(p + 0x44) != (int)0x80000000) {
    if (owner->sub->ScanForKey(p)) {
      return owner->sub->FindItemByKey(p);
    }
  }
  return 0;
}
