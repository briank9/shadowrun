// FLAGS: /O2 /Gy /EHsc
// STATUS: MATCH
// DOES: [Containers] Gives an array of 0x30-byte entries with 2-byte size more room, at least twice as much.
// NAME: hkSmallArray_ReserveMember_00adf730
extern void __cdecl Havok_ArrReserve(void* arr, int cap, int elemSize);

struct HkArr {
  char pad0[6];
  unsigned short cnt;
  __declspec(noinline) void Grow(int n);
};

// FUNCTION: 00adf730
__declspec(noinline) void HkArr::Grow(int n)
{
  int cap = cnt & 0x3fff;
  if (cap < n) {
    int nc = cap * 2;
    if (n >= nc) nc = n;
    Havok_ArrReserve(this, nc, 0x30);
  }
}
