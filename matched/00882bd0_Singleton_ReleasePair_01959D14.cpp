// STATUS: MATCH
// DOES: [Magic] Destroys the class entry of sr::Phenomena and the object at 0x1959d14 and clears both global pointers.
typedef void (__thiscall *Slot1)(void* self, int a);
extern void** g_959d14;
extern void** g_959d18;

// FUNCTION: 00882bd0
void Singleton_ReleasePair_01959D14() {
    if (g_959d14 != 0) {
        ((Slot1)((void**)*g_959d14)[2])(g_959d14, 1);
    }
    g_959d14 = 0;
    if (g_959d18 != 0) {
        ((Slot1)((void**)*g_959d18)[0])(g_959d18, 1);
    }
    g_959d18 = 0;
}
