// STATUS: MATCH
// NAME: gaia::gaiaWorld::StartAIThreadStep
// DOES: [AI] Begins an AI step, counts it and wakes the AI thread, unless the AI is switched off (byte at offset 0x128); virtual function 88 of gaia::gaiaWorld.
struct gaiaBase { char pad_0[0x128]; char field_0x128; };
struct gaiaWorld {
    gaiaBase base;
    void Cache_ForEachCallVirtC0();
    void vf58();
};
struct EventHolder { void SetEvent(); };
extern EventHolder* g_eventHolder;
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern long DAT_0126b688;
// FUNCTION: 00593c00
void gaiaWorld::vf58() {
    if (base.field_0x128 == 0) return;
    Cache_ForEachCallVirtC0();
    InterlockedIncrement(&DAT_0126b688);
    EventHolder* e = g_eventHolder;
    e->SetEvent();
}
