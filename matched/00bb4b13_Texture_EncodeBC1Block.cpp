// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Font] Turns the points of a TrueType outline into a path of lines and curves.
// NAME: GlyphOutline_ToPath
// TrueType glyph outline -> path: per contour, on-curve pairs become lines, quadratic segments become cubics.
struct Pt { short x, y; int flags; };

int __stdcall FUN_00bb663e(void* ctx);                         // begin contour
int __stdcall Buf_AppendRunLengthOne(void* ctx, int* v, int n);   // 0xbb6abf line
int __stdcall Buf_AppendRunLengthThree(void* ctx, int* v, int n); // 0xbb6ad9 cubic

// FUNCTION: 00bb4b13
int __stdcall Texture_EncodeBC1Block(Pt* pts, unsigned char* ends, int count, void* ctx) {
  int v[8];
  int i = 0;
  for (int c = 0; c < count; c++) {
    int end = (short)(ends[c * 2] << 8) | ends[c * 2 + 1];
    int first = i;
    FUN_00bb663e(ctx);
    Pt cur = pts[i++];
    while (i <= end + 1) {
      int k = i;
      if (i++ > end) k = first;
      Pt* p = &pts[k];
      if ((cur.flags & 1) && (p->flags & 1)) {
        v[0] = cur.x; v[1] = cur.y; v[2] = p->x; v[3] = p->y;
        int r = Buf_AppendRunLengthOne(ctx, v, 2);
        if (r < 0) return r;
        cur = *p;
      } else {
        Pt prev = cur;
        cur = pts[i > end ? first : i];
        if (!(cur.flags & 1)) {
          cur.x = (short)((p->x + cur.x + 1) >> 1);
          cur.y = (short)((p->y + cur.y + 1) >> 1);
        }
        v[0] = prev.x; v[1] = prev.y;
        v[2] = (p->x - prev.x) * 2 / 3 + prev.x;
        v[3] = (p->y - prev.y) * 2 / 3 + prev.y;
        v[4] = (cur.x - p->x) / 3 + p->x;
        v[5] = (cur.y - p->y) / 3 + p->y;
        v[6] = cur.x; v[7] = cur.y;
        int r = Buf_AppendRunLengthThree(ctx, v, 4);
        if (r < 0) return r;
      }
    }
    i = end + 1;
  }
  return 0;
}
