// STATUS: MATCH (__stdcall RefTable_Release(ptr))
// FUNCTION: 0x00489250
extern void __stdcall RefTable_Release(void* p);

struct RefTable {
  void* ptr;
  void ReleaseThis();
};

void RefTable::ReleaseThis() {
  RefTable_Release(ptr);
}
