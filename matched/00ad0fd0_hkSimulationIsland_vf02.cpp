// STATUS: MATCH
// DOES: [Physics] Calls 00acce90 with the value at +0x08 of the object at +0x14 of the argument and the argument; virtual function 02 of hkSimulationIsland.
// NAME: hkSimulationIsland_Call_00acce90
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
