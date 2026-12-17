// FLAGS: /O1 /Oy- /hotpatch /Gy
// STATUS: 17.9% flags /O1 /Oy- /hotpatch /Gy from the mov edi,edi prologue; original has no vptr store (novtable variants gave no symbol)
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
