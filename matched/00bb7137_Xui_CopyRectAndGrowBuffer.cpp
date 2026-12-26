// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Copies the rectangle to paint in and makes room for a row of dots.
// NAME: Rasterizer_SetClip
struct Rect { int left, top, right, bottom; };
struct Buffer {
  int field0;
  short left, top, right, bottom;
  char pad_C[0xb8];
  void* data;
  int size;
};
void* __stdcall Resize(void* data, int size);

// FUNCTION: 00bb7137
static __declspec(noinline) int Xui_CopyRectAndGrowBuffer(Buffer* b, const Rect* r) {
  b->left = (short)r->left;
  b->top = (short)r->top;
  b->right = (short)r->right;
  b->bottom = (short)r->bottom;
  int size = (r->right - r->left + 1) * 2;
  if (size > b->size) {
    void* data = Resize(b->data, size);
    if (!data) return -8;
    b->size = size;
    b->data = data;
  }
  return 0;
}

int SetRect(Buffer* b, const Rect* r) {
  return Xui_CopyRectAndGrowBuffer(b, r);
}
