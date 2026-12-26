// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Copies 16 bytes from the second argument to the list entry chosen by the first argument (16 bytes each, list at +0x20 of the object).
// NAME: Havok_Obj_Copy_00a55fb0
struct V4f { float x, y, z, w; };

struct Arr4f {
  V4f items[1];
  __declspec(noinline) void SetAt(int idx, const V4f* src);
};

// FUNCTION: 00a55fb0
__declspec(noinline) void Arr4f::SetAt(int idx, const V4f* src)
{
  V4f* d = &items[idx + 2];
  d->x = src->x;
  d->y = src->y;
  d->z = src->z;
  d->w = src->w;
}
