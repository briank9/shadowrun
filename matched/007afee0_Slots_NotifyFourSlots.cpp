// STATUS: MATCH
// DOES: [Weapons] Passes a colour with transparency on to the four things that the character carries.
// NAME: sr::Biped::SetCarriedItemsColor
struct Obj {
    struct Methods {
        void *pad[0x174 / 4];
        void (__thiscall *Notify)(Obj *, int);
    } *methods;
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h; volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Slot {
    unsigned char index;
    char unused[3];
    Slot(unsigned char i) : index(i) {}
};
struct Slots {
    unsigned *Get(Slot);
    void NotifyFourSlots(int);
};

// FUNCTION: 007afee0
void Slots::NotifyFourSlots(int value) {
    for (Slot i(0); i.index < 4; ++i.index) {
        unsigned *h = Get(i);
        Obj *obj = Resolve(&g_HandleTable[*h & 0xffff], *h);
        if (obj) obj->methods->Notify(obj, value);
    }
}
