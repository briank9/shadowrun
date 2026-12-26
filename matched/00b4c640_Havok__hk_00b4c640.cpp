// FUNCTION: 0x00b4c640
// STATUS: MATCH (100.0%)
// DOES: [Physics] Calls _vsnprintf (00a4de30) with 7 arguments.
// NAME: Havok_Call__vsnprintf
extern int __cdecl w__snprintf(char* buf, int n, const char* fmt, ...);
extern const char g_release[];
void __cdecl hk_00b4c640(char* buf, int n) {
  w__snprintf(buf, n, "Havok-%i.%i.%i-%s", 4, 5, 0, g_release);
}
