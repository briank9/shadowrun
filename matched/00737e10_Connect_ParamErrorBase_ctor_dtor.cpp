// STATUS: MATCH
// DOES: [Data] Loads the default player profiles and the list of achievements.
// NAME: PlayerProfiles_LoadDefaults
// Connect::ParamErrorBase::ctor_dtor (0x737e10): loads the player profiles and (unless a flag is set) the
// achievements data with one shared ErrorLog local.
void __stdcall Mem_FreeOrRelease(void* p, void* tag) throw();
extern void* g_mem_tag_0x11e86d8;   // DAT_011e86d8
extern void* g_io_195a128;          // DAT_0195a128
extern void* g_io_1959e88;          // DAT_01959e88
extern int g_flag_1959e8c;          // DAT_01959e8c
int IO_ConstructStreamAndCall(void* dst, void* obj, int n, void* ctx);

struct StrBuf {
  char* s;
  ~StrBuf();                                              // 0x40114f
  static void operator delete[](void* p) { Mem_FreeOrRelease(p, g_mem_tag_0x11e86d8); }
};
struct ArrHolder {
  StrBuf* p;
  ~ArrHolder() { if (p != 0) delete[] p; }
};

struct ParamErrorBase {
  ArrHolder arr;
  int f8;
  int fc;
  char buf[0x6618 - 0x10];
  ParamErrorBase();
  virtual ~ParamErrorBase() throw() {}
};

struct IoResource {
  int pad0[8];
  int id[2];          // +0x20
  int pad28[4];
  IoResource(const char* path, int a, int b);             // 0x489e20
  ~IoResource();                                          // 0x489820
};

struct Owner {
  char pad[0x10];
  int f10;
  void Load();
};

// FUNCTION: 00737e10
void Owner::Load() {
  IoResource res("multiplayer\\default.playerprofiles", 0, 1);
  ParamErrorBase pe;
  f10 = IO_ConstructStreamAndCall(res.id, &pe, 4, g_io_195a128);
  if (g_flag_1959e8c == 0) {
    IoResource res2("difficulty\\achievements.data", 0, 1);
    IO_ConstructStreamAndCall(res2.id, &pe, 4, g_io_1959e88);
  }
}
