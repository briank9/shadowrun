// STATUS: MATCH
// DOES: [Bots] Takes a given bot name out of the table, or the next free one when it is in use.
// NAME: gaia::gaiaGameType::TakeBotName
extern char g_default_entry;                           // DAT_00f2a590

struct WStrIndex {
  int FindWStrIndex(int key);
  void* AllocFreeSlot(int idx);
};

struct Table {
  char pad_0[0x128];
  WStrIndex* index;                                    // +0x128
  void* FindWStrEntry(int* param);
};

// FUNCTION: 00592ba0
void* Table::FindWStrEntry(int* param) {
  WStrIndex* idx = index;
  if (idx == 0) {
    return &g_default_entry;
  }
  int i = idx->FindWStrIndex(*param);
  if (i == -1) {
    return 0;
  }
  return idx->AllocFreeSlot(i);
}
