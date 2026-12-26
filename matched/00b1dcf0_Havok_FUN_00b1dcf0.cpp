// STATUS: MATCH
// DOES: [Physics] Removes an entry of 0x40 bytes by putting the last one in its place.
// NAME: hkToiEvents_EraseSwap_00b1dcf0
struct Elem { char pad_0[0x40]; void Copy(const Elem& o); };
struct Arr {
  Elem* data;
  int count;
  void RemoveAt(int a);
};
// FUNCTION: 00b1dcf0
void Arr::RemoveAt(int a) {
  --count;
  data[a].Copy(data[count]);
}
