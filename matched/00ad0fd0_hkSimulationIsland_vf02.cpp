// STATUS: MATCH
struct IslandInner {
    int pad[2];
    int f08;
};
struct IslandArg {
    char pad[0x14];
    IslandInner* f14;
};
void __cdecl island_helper_vf02(int, IslandArg*);
struct hkSimulationIsland {
    void vf02(IslandArg* a);
};

// FUNCTION: 00ad0fd0
void hkSimulationIsland::vf02(IslandArg* a)
{
    island_helper_vf02(a->f14->f08, a);
}
