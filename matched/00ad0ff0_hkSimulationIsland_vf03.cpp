// STATUS: MATCH
// DOES: [Physics] Calls 00accf00 with the value at +0x08 of the object at +0x14 of the argument and the argument; virtual function 03 of hkSimulationIsland.
// NAME: hkSimulationIsland_Call_00accf00
struct IslandInner {
    int pad[2];
    int f08;
};
struct IslandArg {
    char pad[0x14];
    IslandInner* f14;
};
void __cdecl island_helper_vf03(int, IslandArg*);
struct hkSimulationIsland {
    void vf03(IslandArg* a);
};

// FUNCTION: 00ad0ff0
void hkSimulationIsland::vf03(IslandArg* a)
{
    island_helper_vf03(a->f14->f08, a);
}
