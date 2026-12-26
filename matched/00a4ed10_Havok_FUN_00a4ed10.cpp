// STATUS: MATCH
// DOES: [Core] Counts up the value in the global 0195b90c, sets +0x00 of the object to the address of the global data at 0195b910 and returns the object.
// NAME: Havok_Value_Advance_00a4ed10
extern char g_0195b910[];
extern int g_unlisted3842_count;

struct Havok_Tracked {
    void* vptr;
    Havok_Tracked* Init();
};

// FUNCTION: 00a4ed10
Havok_Tracked* Havok_Tracked::Init()
{
    g_unlisted3842_count++;
    vptr = (void*)g_0195b910;
    return this;
}
