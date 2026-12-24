// STATUS: MATCH
// DOES: [Tech] Removes the two objects that show the hologram.
// NAME: sr::Hologram::ReleaseObjects
struct HandleObj {
  virtual void h00(); virtual void h01(); virtual void h02(); virtual void h03();
  virtual void h04(); virtual void h05(); virtual void h06(); virtual void h07();
  virtual void h08(); virtual void h09(); virtual void h0a(); virtual void h0b();
  virtual void h0c(); virtual void h0d(); virtual void h0e(); virtual void h0f();
  virtual void h10(); virtual void h11(); virtual void h12(); virtual void h13();
  virtual void h14(); virtual void Release();   // +0x54
};

struct HandleEntry { HandleObj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline HandleObj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  HandleObj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Class {
  char pad_0[0x48];
  unsigned h48;
  unsigned h4c;
  void ReleaseHandleSlots();
};

// FUNCTION: 00864ba0
void Class::ReleaseHandleSlots()
{
  HandleObj* o = Resolve(&g_HandleTable[h48 & 0xffff], h48);
  if (o) o->Release();
  o = Resolve(&g_HandleTable[h4c & 0xffff], h4c);
  if (o) o->Release();
}
