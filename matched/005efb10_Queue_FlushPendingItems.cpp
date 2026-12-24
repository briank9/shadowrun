// STATUS: 96.4% (10.2% -> 96.4%)
// NAME: Queue_AppendPendingTo
// DOES: [AI] Appends every pending item of the queue to a list of references, with the four flag bits of each new entry cleared; the queue itself is not changed.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// NOTE: Steering, not recovered source: the 12-byte Ctx local (it holds this and the entry, and avoids an 8-byte aligned frame), the volatile read of the flags, the barriers and J_ (x ? x : x). Only three temporary registers of the CopyForward call still differ.
// FUNCTION: 005efb10
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct Item;
struct Ref { Item* p; unsigned f : 4; Ref() {} Ref(Item* x) { f = 0; p = x; } };
struct Alloc {};
struct TagA {}; struct TagB { };
void __cdecl CopyForward(Ref* dest, unsigned count, const Ref& value, Alloc& al, TagA, TagB);   // 0x5ebfd0
struct RV {
  Alloc al; Ref* first; Ref* last; Ref* end_;
  __forceinline unsigned size() const { return first == 0 ? 0 : last - first; }
  __forceinline unsigned capacity() const { return first == 0 ? 0 : end_ - first; }
  Ref* Ufill(Ref* p, unsigned n, const Ref& v) { TagB t; CopyForward(p, n, v, al, TagA(), t); return p + n; }
  void Insert_n(Ref* where, unsigned n, const Ref& v);   // 0x5ecbf0
  __forceinline void push_back(const Ref& v) { if (size() < capacity()) last = Ufill(last, 1, v); else Insert_n(last, 1, v); }
};
struct IV { Alloc al; Item** first; Item** last; Item** end_; };
struct Queue { char pad_0[8]; IV pending; void Flush(RV& out); };
struct Ctx { Queue* q; Ref r;  };
void Queue::Flush(RV& out) {
  Ctx c; Queue* q = this; Item** it = q->pending.first; if (it != (c.q = q, q->pending.last)) do { { unsigned* w = (unsigned*)&c.r + 1; unsigned v = *w; _ReadWriteBarrier(); v &= ~15u; *w = v; } _ReadWriteBarrier(); { Item* x = J_(*it); c.r.p = x; _ReadWriteBarrier(); } if (out.size() < out.capacity()) { out.last = out.Ufill(out.last, 1, c.r); q = c.q; } else out.Insert_n(J_(out.last), 1, c.r); } while (++it != q->pending.last);
}
