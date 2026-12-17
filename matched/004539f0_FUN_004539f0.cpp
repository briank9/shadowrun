// STATUS: MATCH
struct GameObj {
    char pad[0x3c];
    unsigned char b3c;
};

extern GameObj* g_gameObj_11e7e34;

// FUNCTION: 004539f0
unsigned char GetGameObjB3c(void) {
    GameObj* o = g_gameObj_11e7e34;
    if (o != 0) return o->b3c;
    return 1;
}
