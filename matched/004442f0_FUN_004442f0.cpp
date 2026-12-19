// STATUS: PARTIAL
// FUN_004442f0 (004442f0)
struct Elem {
  char data[0x150];
  Elem(const Elem& other);
};
extern "C" void __cdecl f_443a60(Elem* first, Elem* hole, Elem* last, Elem val, void* pred, int zero);
// FUNCTION: 004442f0 ?popHeap@@YAXPAUElem@@0PAX@Z
void popHeap(Elem* first, Elem* last, void* pred) {
  if (last - first > 1) {
    Elem val(*(last - 1));
    f_443a60(first, last - 1, last - 1, val, pred, 0);
  }
}
