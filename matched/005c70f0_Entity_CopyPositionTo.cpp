// FUNCTION: 0x005c70f0
// NAME: Entity_CopyPositionTo
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /arch:SSE2
struct Vec3 { float x, y, z; };
struct PosHolder { char pad[0x24]; Vec3 pos; };
struct Entity {
    void** vtbl;
    PosHolder* getPosHolder() {
        return ((PosHolder* (__thiscall*)(Entity*))vtbl[0x1cc / 4])(this);
    }
};
struct Self {
    void distSq(Vec3* v, void* out);
    void copyPosTo(Entity* ent, void* out);
};
void Self::copyPosTo(Entity* ent, void* out) {
    PosHolder* ph = ent->getPosHolder();
    Vec3 v;
    v.x = ph->pos.x;
    v.y = ph->pos.y;
    v.z = ph->pos.z;
    distSq(&v, out);
}
