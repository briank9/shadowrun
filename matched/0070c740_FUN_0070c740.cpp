// STATUS: MATCH
// DOES: [Rendering] Stores a float at offset 0x24 of the video settings.
struct Thing { void Set(float f); };
extern Thing* g_1942c14;

// FUNCTION: 0070c740
void __stdcall FUN_0070c740(float f) {
    g_1942c14->Set(f);
}
