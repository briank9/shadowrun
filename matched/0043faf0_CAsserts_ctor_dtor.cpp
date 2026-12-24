// STATUS: MATCH
// DOES: [Menus] Destroys the alert dialog.
// NAME: CAsserts::~CAsserts
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long*);
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
int __stdcall Registry_MarkEntryLocked(int handle, int flag) throw();

struct String {
  char* data;
  long* Rc() { return (long*)(data - 4); }
  ~String() {
    if (data && !InterlockedDecrement(Rc()))
      Mem_FreeOrRelease(Rc(), g_heap);
  }
};
struct CAsserts {
  int handle;
  char pad_8[0x54];
  String text;
  char pad_60[0x30];
  bool active;
  virtual ~CAsserts();
};
extern CAsserts* g_asserts;

// FUNCTION: 0043faf0
CAsserts::~CAsserts() {
  g_asserts = 0;
  if (active) {
    Registry_MarkEntryLocked(handle, 0xa448);
    active = false;
  }
}
