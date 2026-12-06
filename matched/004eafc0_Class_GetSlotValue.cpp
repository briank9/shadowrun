// STATUS: MATCH
// Stdcall lookup: reads the int key at *arg and returns slot[key] of the table at this+0x8c.
struct SlotTable {
  char pad_0[0x8c];
  int slots[1];
  int GetSlotValue(const int* key);
};

// FUNCTION: 004eafc0
int SlotTable::GetSlotValue(const int* key) {
  return slots[*key];
}
