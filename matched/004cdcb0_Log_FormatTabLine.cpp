// STATUS: MATCH
// NAME: NetworkLog_WriteSent
// DOES: [Network] Writes a line about a message that was sent to the network log.
void Spew_WriteRecord_004cdcb0(int level, void* sink, int p2, const char* fmt, ...);
extern void* g_004cdcb0_sink;
extern const char* const g_004cdcb0_names[];
struct Rec_004cdcb0 {
  char pad_0[0x18];
  unsigned f18;
  char pad_1c[0x1c];
  unsigned char f38;
};
void __stdcall Log_FormatTabLine_004cdcb0(Rec_004cdcb0* r, int p2, unsigned char p3);
// FUNCTION: 004cdcb0
void __stdcall Log_FormatTabLine_004cdcb0(Rec_004cdcb0* r, int p2, unsigned char p3) {
  unsigned char t = r->f38;
  Spew_WriteRecord_004cdcb0(1, g_004cdcb0_sink, p2, "%d\t%s\t0\t%d\t%d", (unsigned)t,
                            g_004cdcb0_names[t], (r->f18 + 7u) >> 3, (unsigned)p3);
}
