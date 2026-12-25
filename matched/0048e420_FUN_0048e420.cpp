// STATUS: MATCH
// NAME: CheckedHandle_GetOrClear
// DOES: [Core] Resolves a tagged object handle to its object pointer; when the handle is out of date it is set to 0 and 0 is returned.
// FILLER: _ReadWriteBarrier() before the compare fixes the place of push esi (one instruction late without it)
// FUNCTION: 0048e420
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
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
  HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  *(volatile unsigned*)&e.tag = t;
  unsigned __int64 a = *(volatile unsigned*)&e.tag;
  unsigned __int64 b = hh;
  _ReadWriteBarrier();  // FILLER: place of push esi
  if (a != b) { h = 0; return 0; }
  HandleTarget* o2 = *(HandleTarget* volatile*)&e.obj;
  *(volatile unsigned*)&e.tag;
  return o2;
}
