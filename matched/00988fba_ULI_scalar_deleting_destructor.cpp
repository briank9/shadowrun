// STATUS: 11.8% original has no vptr store and a mov edi,edi prologue (hotpatch-like); body structure matches
// ULI scalar deleting destructor: Unlink(this); if (flags & 1) LocalFree(this); return this;
extern "C" __declspec(dllimport) void* __stdcall LocalFree(void* h);
struct ULI {
  void Unlink();
  virtual ~ULI();
  static void operator delete(void* p) { LocalFree(p); }
};

// FUNCTION: 00988fba ??_GULI@@UAEPAXI@Z
ULI::~ULI() {
  Unlink();
}
