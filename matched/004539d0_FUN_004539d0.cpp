// STATUS: MATCH
// NAME: ServerList_GetSortColumn
// DOES: [Menus] Returns the column the server list on the screen is sorted by, or zero without a server list.
struct GameObj {
    char pad[0x38];
    int f38;
};

extern GameObj* g_gameObj_11e7e34;

// FUNCTION: 004539d0
int GetGameObjF38(void) {
    GameObj* o = g_gameObj_11e7e34;
    if (o != 0) return o->f38;
    return 0;
}
