// STATUS: MATCH
// DOES: [Combat] Fires an aimed shot and sets the matching fire state of the weapon.
// NAME: sr::Weapon::FireShot
struct Obj { char pad[0x388]; int flag; };
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}


struct State {
    struct Methods {
        void* pad[55];
        void (__thiscall* Set)(State*, int, int);
    }* vt;
    char pad[0x18];
    unsigned id;
    void Apply(int);
    bool TrySetStateFromFlag(int);
};

// FUNCTION: 00897400
bool State::TrySetStateFromFlag(int value) {
    Obj* p = Resolve(&g_HandleTable[id & 0xffff], id);
    if (!p->flag) {
        vt->Set(this, 2, 0);
        return false;
    }
    vt->Set(this, 6, 0);
    Apply(value);
    return true;
}
