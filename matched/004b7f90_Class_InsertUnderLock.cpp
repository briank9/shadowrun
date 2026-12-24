// STATUS: MATCH
// DOES: [Objects] Adds an object to the table of object names when it has a name.
// NAME: NamedObjects_Add
struct CriticalSection { int data[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection *);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection *);

struct WString {
  bool IsBlank() const;
};
struct Entry {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual const WString *GetKey();
  int value;
};
struct Map {
  char pad[0xc];
  CriticalSection lock;
  int &operator[](const WString &key);
  void InsertUnderLock(Entry *entry);
};

// FUNCTION: 004b7f90
void Map::InsertUnderLock(Entry *entry) {
  const WString *key = entry->GetKey();
  if (key && !key->IsBlank()) {
    EnterCriticalSection(&lock);
    LeaveCriticalSection(&lock);
    int value = entry->value;
    EnterCriticalSection(&lock);
    (*this)[*key] = value;
    LeaveCriticalSection(&lock);
  }
}
