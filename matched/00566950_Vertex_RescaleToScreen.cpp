// STATUS: MATCH
// DOES: [UI] Fits the sizes of all letters of a font to a new screen size.
// NAME: Elemental::TextPrimitive::RescaleToScreen
struct Vert {
  int pad_0[4];
  float u;      // +0x10
  float v;      // +0x14
  float w;      // +0x18
};

struct Frame {
  float x;              // +0
  int pad_4[2];
  float y;              // +0xc
  int pad_10[2];
  unsigned count;       // +0x18
  Vert* verts;          // +0x1c
};

struct Screen {
  char pad_0[0x130];
  Frame* frames;        // +0x130
  int pad_134;
  float sx;             // +0x138
  float sy;             // +0x13c
  void Rescale(int width, int height);
};

// FUNCTION: 00566950
void Screen::Rescale(int width, int height)
{
  float scaleX = 2.0 / (float)width;
  float scaleY = 2.0 / (float)height;
  for (int i = 0; i < 1; i++) {
    float ox = i == 0 ? sx : 0.0015625f;
    float oy = i == 0 ? sy : 0.0027777778f;
    frames[i].x = (double)frames[i].x / oy * scaleY;
    frames[i].y = (double)frames[i].y / oy * scaleY;
    for (unsigned j = 0; j < frames[i].count; j++) {
      frames[i].verts[j].w = (double)frames[i].verts[j].w / ox * scaleX;
      frames[i].verts[j].u = (double)frames[i].verts[j].u / ox * scaleX;
      frames[i].verts[j].v = (double)frames[i].verts[j].v / ox * scaleX;
    }
  }
  sx = scaleX;
  sy = scaleY;
}
