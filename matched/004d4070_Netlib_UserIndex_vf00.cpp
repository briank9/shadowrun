// STATUS: MATCH
// FUNCTION: 004d4070
extern "C" const char g_fmt_noval[];
extern "C" const char g_fmt_val[];
void __cdecl Report_Fmt(void* self, const char* fmt, ...);
namespace Netlib {
struct DyconetConnectionIndex {
  char pad_0[0x44];
  unsigned field44;
  void vf00();
};
void DyconetConnectionIndex::vf00() {
  if (field44 == 0x80000000) {
    Report_Fmt(this, g_fmt_noval);
    return;
  }
  Report_Fmt(this, g_fmt_val, field44);
}
}
