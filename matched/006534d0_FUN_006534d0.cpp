// STATUS: MATCH
// DOES: [Debug] Returns how far the test of a found match is as text: "Probed", "Pinged" or "Pinging".
extern char g_s5350_38;
extern char g_s5350_28;
extern char g_s5350_18;
struct S6534 { char pad_0[0xd8]; char b8; char b9; char* Get(); };

// FUNCTION: 006534d0
char* S6534::Get()
{
    if (b8) return &g_s5350_38;
    if (b9) return &g_s5350_28;
    return &g_s5350_18;
}
