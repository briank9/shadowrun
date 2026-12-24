// STATUS: MATCH
// DOES: [Animation] Chooses the animations of body and weapon for a posture and a weapon.
// NAME: sr::Biped::ChooseAnimations
struct Obj { int Current(); int Active(); };
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Obj* Resolve(const unsigned& h) {
  volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
struct Biped {
    char pad[0x354];
    unsigned* slots;
    char pad358[0xc];
    int index;
    char pad368[0x498 - 0x368];
    int mode;
    void SelectMinMaxByMode(int, int&, int&);
};

// FUNCTION: 009661f0
void Biped::SelectMinMaxByMode(int type, int& id, int& value)
{
    Obj* obj = Resolve(slots[index]);
    id = obj->Current();
    if (id == -1) id = obj->Active();
    value = 1;
    switch (type) {
    case 1:
        switch (mode) {
        case 1: id = 28; value = 18; break;
        case 2:
        case 3: id = 1; value = 1; break;
        case 4: id = 36; value = 44; break;
        case 5: id = 34; value = 1; break;
        case 6: id = 8; value = 3; break;
        case 7: id = 39; value = 45; break;
        }
        break;
    case 2:
        switch (mode) {
        case 1:
            if (id < 29 || id > 30) id = 29;
            value = 19;
            break;
        case 2:
            if (id < 2 || id > 5) id = 2;
            value = 2;
            break;
        case 3:
            if (id < 2 || id > 5) id = 2;
            value = 2;
            break;
        case 4:
            if (id < 29 || id > 30) id = 29;
            value = 38;
            break;
        case 5:
            id = 35;
            value = 2;
            break;
        case 6:
            if (id < 9 || id > 12) id = 9;
            value = 3;
            break;
        case 7:
            if (id < 9 || id > 12) id = 9;
            value = 45;
            break;
        }
        break;
    }
}
