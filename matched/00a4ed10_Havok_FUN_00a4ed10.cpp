// STATUS: 75.0% counter add (literal global 0x195b90c) is scheduled after mov eax,ecx; vptr literal 0x195b910 matches; return this
extern int g_unlisted3842_count;

struct Havok_Tracked {
    void* vptr;
    Havok_Tracked* Init();
};

// FUNCTION: 00a4ed10
Havok_Tracked* Havok_Tracked::Init()
{
    g_unlisted3842_count++;
    vptr = (void*)0x195b910;
    return this;
}
