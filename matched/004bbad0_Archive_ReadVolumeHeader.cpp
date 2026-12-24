// STATUS: MATCH
// DOES: [Animation] Loads one animation clip: its length, its number of frames and the data of its tracks.
// NAME: AnimClip_Load
// Archive_ReadVolumeHeader: reads a volume header from a stream, derives the cell spacing, then reserves
// a 16-byte aligned block of the stream for the volume data.
struct Stream {
  virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
  virtual void s04(); virtual void s05();
  virtual void Read(void* dst, int size);   // +0x18
  int f4, f8, fc;
  unsigned pos;   // +0x10
  unsigned end;   // +0x14
  void Align() { pos += (-pos & 0xf); if (pos > end) end = pos; }
  void Skip(unsigned n) { pos += n; if (pos > end) end = pos; }
};

struct Volume {
  char hdr[8];      // +0x00
  int f8, fc;
  float size;       // +0x10
  float spacing;    // +0x14
  float invSpacing; // +0x18
  int count;        // +0x1c
  char f20;         // +0x20
  unsigned dataOfs; // +0x24
  unsigned dataSize;// +0x28
  int a[4];         // +0x2c
  int b[5];         // +0x3c
  int c[4];         // +0x50
  int d[4];         // +0x60
  int e[8];         // +0x70
  int g[8];         // +0x90
  int h0;           // +0xb0
  int h1;           // +0xb4
  char flag;        // +0xb8
};

// FUNCTION: 004bbad0
void __stdcall Archive_ReadVolumeHeader(Volume* v, Stream* s, int, int)
{
  s->Read(v->hdr, 8);
  s->Read(&v->size, 4);
  s->Read(&v->spacing, 4);
  s->Read(&v->count, 4);
  s->Read(&v->flag, 1);
  v->spacing = v->size / ((float)v->count - 1.0);
  v->invSpacing = 1.0 / v->spacing;
  s->Read(&v->dataSize, 4);
  s->Read(&v->b[0], 4);
  s->Read(&v->a[0], 4);
  s->Read(&v->b[1], 4);
  s->Read(&v->a[1], 4);
  s->Read(&v->b[2], 4);
  s->Read(&v->a[2], 4);
  s->Read(&v->b[3], 4);
  s->Read(&v->a[3], 4);
  s->Read(&v->b[4], 4);
  s->Read(&v->c[0], 4);
  s->Read(&v->d[0], 4);
  s->Read(&v->c[1], 4);
  s->Read(&v->d[1], 4);
  s->Read(&v->c[2], 4);
  s->Read(&v->d[2], 4);
  s->Read(&v->c[3], 4);
  s->Read(&v->d[3], 4);
  s->Read(&v->e[0], 4);
  s->Read(&v->g[0], 4);
  s->Read(&v->e[1], 4);
  s->Read(&v->g[1], 4);
  s->Read(&v->e[2], 4);
  s->Read(&v->g[2], 4);
  s->Read(&v->e[3], 4);
  s->Read(&v->g[3], 4);
  s->Read(&v->e[4], 4);
  s->Read(&v->g[4], 4);
  s->Read(&v->e[5], 4);
  s->Read(&v->g[5], 4);
  s->Read(&v->e[6], 4);
  s->Read(&v->g[6], 4);
  s->Read(&v->e[7], 4);
  s->Read(&v->g[7], 4);
  s->Read(&v->h1, 4);
  s->Read(&v->h0, 4);
  s->Align();
  v->f20 = 0;
  v->dataOfs = s->pos;
  s->Skip(v->dataSize);
}
