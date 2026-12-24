// STATUS: MATCH
// DOES: [Network] Gives the name of a machine for the log, or its address when it is not known.
// NAME: Netlib::MachineTable::GetName
struct Key {
  virtual void Init();
  char name[1];
};
struct Entry {
  void* data[16];
  Entry(const char* name);
};
struct Table {
  char pad[0xa88];
  Entry entries[1];
  void Find(unsigned* index, Key* key);
  void CopyEntry64(Key* key, Entry* out);
};

// FUNCTION: 00662f60
void Table::CopyEntry64(Key* key, Entry* out) {
  unsigned index;
  Find(&index, key);
  if (index == 0x80000000) {
    if (!key->name[0])
      key->Init();
    Entry temp(key->name);
    *out = temp;
  } else {
    *out = entries[index];
  }
}
