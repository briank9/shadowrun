// STATUS: MATCH
// FUNCTION: 00af6450
struct Rec {
  int dummy;
  int GetIndexed(int i);
};

int Rec::GetIndexed(int i) {
  return *(int*)((char*)this + ((i + 0x5b) << 6));
}
