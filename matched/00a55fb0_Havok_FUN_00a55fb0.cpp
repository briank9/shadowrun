// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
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
