// STATUS: MATCH
// DOES: [Lights] Tells whether an object is on the list of one of the shadow pictures.
// NAME: Shadow_IsObjectInAnyCanvas
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct HandleVec { int count; int cap; unsigned* data; };
struct SlotData { char pad[0x16c]; HandleVec ids; };
struct Slot { char pad[0xc]; SlotData* data; };
struct SlotList { char pad[0x2c]; int count; int cap; Slot** slots; };
extern SlotList* g_slotList;

// FUNCTION: 00728110
bool Obj_FindIdInSlotList(Obj* id)
{
  if (id == 0)
    return false;
  SlotList* l = g_slotList;
  for (int i = 0; i < l->count; i++) {
    Slot* s = l->slots[i];
    if (s) {
      HandleVec* v = &s->data->ids;
      for (int j = 0; j < v->count; j++) {
        unsigned* ph = &v->data[j];
        if (Resolve(&g_HandleTable[*ph & 0xffff], *ph) == id)
          return true;
      }
    }
  }
  return false;
}
