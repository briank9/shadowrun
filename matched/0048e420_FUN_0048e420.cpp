// STATUS: 88.5% (handle read once for the test, index and tag separately, cleared on mismatch; left: store of the entry copy one instruction early)
// FUNCTION: 0048e420
struct HandleTarget;
struct HandleEntry { HandleTarget* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
struct CheckedHandle {
  unsigned h;
  HandleTarget* GetOrClear();
};
HandleTarget* CheckedHandle::GetOrClear()
{
  if (h == 0) return 0;
  volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
  HandleTarget* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a != b) {
    h = 0;
    return 0;
  }
  HandleEntry r;
  r.obj = e.obj; r.tag = e.tag;
  return r.obj;
}
