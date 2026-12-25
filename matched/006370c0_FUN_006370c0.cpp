// STATUS: MATCH
// DOES: [Containers] Creates a record of the two given values and adds it to the list at offset 4 of the given object.
struct Pair8 { int a; int b; };
extern void* __cdecl Mem_NewNoThrow8(unsigned int size) throw();
struct ListPtrIface { void PushBack(const int& v); };
struct PairOwner { int pad_0; ListPtrIface list; };

__forceinline void PushPtrInline(PairOwner* o, Pair8* r) {
  o->list.PushBack((int&)r);
}

// FUNCTION: 006370c0
void __stdcall PairOwner_AddRecord(PairOwner* o, int a, int b) {
  Pair8* p = (Pair8*)Mem_NewNoThrow8(8);
  Pair8* r;
  if (p) {
    p->a = a;
    p->b = b;
    r = p;
  } else {
    r = 0;
  }
  PushPtrInline(o, r);
}
