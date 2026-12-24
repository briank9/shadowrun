// STATUS: MATCH
// DOES: [Animation] Returns the joint to which an attachment point is fixed.
// NAME: Adept::Site::GetJoint
struct Obj {
  char pad_0[0x238];
  int* arr;
};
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

struct Self {
  char pad_0[0x40];
  unsigned h;   // +0x40
  int Table_GetEntryField_00528970();
};

// FUNCTION: 00528970
int Self::Table_GetEntryField_00528970()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o) return o->arr[(*(int*)((char*)this + 0x44))];
  return 0;
}
