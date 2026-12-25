// STATUS: MATCH
// NAME: NetworkLog_WriteReceived
// DOES: [Network] Writes a line about a message that has arrived to the network log.
void __cdecl Spew_WriteRecord(int level, int channel, int extra, const char* fmt, ...);
extern int g_spewChannel;
extern const char* g_tabNames[];

struct ReportRec {
    char pad_0[0x18];
    unsigned int bits;
};

// FUNCTION: 004cdc70
void __stdcall Report_WriteTabRecord(ReportRec* p, int p2, unsigned char p3)
{
    Spew_WriteRecord(1, g_spewChannel, p2, "%d\t%s\t%d\t0\t?",
                     (unsigned int)p3, g_tabNames[p3],
                     (p->bits + 7) >> 3);
}
