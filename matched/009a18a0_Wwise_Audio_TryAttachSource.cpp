// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Gives a registered game object a new position; returns 2 when the object is unknown.
// NAME: Wwise::RegistryMgr_SetPosition
struct Item {
    void Set(int a, int b);
};
struct Map {
    Item** Find(int id);
};
struct Obj {
    char pad[0x24];
    Map map;
    int TryAttach(int id, int a, int b);
};
// FUNCTION: 009a18a0
int Obj::TryAttach(int id, int a, int b) {
    if (id == 0) return 2;
    Item** pp = map.Find(id);
    if (pp == 0) return 2;
    (*pp)->Set(a, b);
    return 1;
}
