// STATUS: MATCH
// DOES: [Input] Finds the key or button of an action; keyboard and mouse come first.
// NAME: sr::ControllerProfile::FindButton
// Class_LookupEventId: find the entry whose key matches; prefer entries with an event id of 0xb0, 0xb1 or
// 0x1a..0xa9, then any entry; 0xba when none.
struct EventEntry { int id; int key; };

struct EventTable {
  char pad_0[0x64];
  EventEntry* entries;   // +0x64
  int count;             // +0x68
  int Class_LookupEventId(int key);
};


// FUNCTION: 0076aec0
int EventTable::Class_LookupEventId(int key)
{
  int i;
  for (i = 0; i < count; i++) {
    int k = entries[i].key;
    if ((entries[i].id == 0xb0 || entries[i].id == 0xb1 || (entries[i].id >= 0x1a && entries[i].id <= 0xa9)) && key == k)
      return entries[i].id;
  }
  for (i = 0; i < count; i++) {
    if (key == entries[i].key)
      return entries[i].id;
  }
  return 0xba;
}
