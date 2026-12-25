// STATUS: MATCH twin of 0087e830
// DOES: [Core] Calls a function for every entry of the list of pointers at offset 0xc0, with this object as the argument.
struct Range { int pad; int* begin; int* end; };
struct Owner;
struct RangeBase { void InitRange(Range* r); };
struct Item { void SetBit(Owner* o); };
struct Owner { char pad_0[0xc0]; RangeBase range; void ForEachCallItems(); };
inline Item* Deref(int* p) { return (Item*)*p; }
// FUNCTION: 0087e870
void Owner::ForEachCallItems() {
  Range r;
  range.InitRange(&r);
  int* cur = r.begin;
  int* end = r.end;
  for (; cur != end; ) {
    Item* it = Deref(cur++); it->SetBit(this);
  }
}
