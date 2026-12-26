// STATUS: MATCH
// DOES: [Containers] Returns the value in the list entry chosen by the argument (64 bytes each, list at +0x16c0 of the object).
// FUNCTION: 00af6450
struct Rec {
  int dummy;
  int GetIndexed(int i);
};

int Rec::GetIndexed(int i) {
  return *(int*)((char*)this + ((i + 0x5b) << 6));
}
