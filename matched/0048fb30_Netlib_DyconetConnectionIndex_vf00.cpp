// STATUS: MATCH
// DOES: [Network] Writes a connection number as text into the buffer of the object; a number that is not set gets its own text.
// FUNCTION: 0048fb30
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
