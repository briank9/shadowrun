// STATUS: MATCH
// NAME: CToast::~CToast
// DOES: [Menus] Destroys a toast message: clears the global pointer to it and lets go of its shared text.
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* addend);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
extern int DAT_011e52ec;

struct CToast {
  char pad_0[0x58];
  char* field_5c;
  virtual ~CToast() throw();
};

// FUNCTION: 00417da0 ??1CToast@@UAE@XZ
CToast::~CToast() throw() {
  DAT_011e52ec = 0;
  if (field_5c != 0) {
    long r = InterlockedDecrement((long volatile*)(field_5c - 4));
    if (r == 0) {
      Mem_FreeOrRelease(field_5c - 4, DAT_011e86d8);
    }
  }
}
