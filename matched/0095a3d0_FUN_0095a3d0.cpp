// STATUS: MATCH
// DOES: [Animation] Returns the address of the chosen 48-byte entry of the array at offset 0x10; when bit 2 is set in its byte at offset 0x1c, Skel_UpdateFlaggedBones brings it up to date first.
// Get(idx): element pointer arr+idx*48 unless flags[idx]&2 (tail-call Other)
// FUNCTION: 0095a3d0
struct Obj_95a3d0 {
  char pad[0x10];
  char* arr;
  char pad2[8];
  unsigned char* flags;
  void* Other(int idx);
  void* Get(int idx);
};
void* Obj_95a3d0::Get(int idx) {
  if (!(flags[idx] & 2)) return arr + idx * 48;
  return Other(idx);
}
