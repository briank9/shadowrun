// STATUS: 89.7% (left: the tag is stored and reloaded one instruction late, after push edi)
// NAME: CheckedHandle_GetOrClear
// DOES: [Core] Resolves a tagged object handle to its object pointer; when the handle is out of date it is set to 0 and 0 is returned.
// NOTE: volatile obj and tag and _ReadWriteBarrier() are no-code knobs: they keep the store and reload order of the entry copy.
// FUNCTION: 0048e420
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
struct HandleTarget;
struct HandleEntry { HandleTarget* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
struct Snap { HandleTarget* volatile obj; volatile unsigned tag; Snap() {} };
struct CheckedHandle {
  unsigned h;
  HandleTarget* GetOrClear();
};
HandleTarget* CheckedHandle::GetOrClear()
{
  if (h == 0) return 0;
  HandleEntry* q = &g_HandleTable[h & 0xffff];
  HandleTarget* o = q->obj; unsigned t = q->tag; Snap e; e.obj = o; unsigned hh = h; _ReadWriteBarrier(); e.tag = t; unsigned a = e.tag;
  unsigned __int64 aa = a; _ReadWriteBarrier(); if (aa != hh) { h = 0; return 0; }
  HandleTarget* o2 = e.obj; unsigned u = e.tag; return o2;
}
