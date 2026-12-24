// STATUS: MATCH
// DOES: [Animation] Saves one animation clip with its length, frames and tracks.
// NAME: AnimClip_Save
// Write the volume header and its aligned, variable-length data block.
struct Stream {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void Reserve(int size);
    virtual void s05();
    virtual void Read(void* dst, int size);
    virtual void Write(const void* src, int size);
    int f4, f8;
    char* base;
    char* pos;
    template<class T> __forceinline void WriteArray(const int& count, T* p) {
        for (int i = 0; i < count; ++i) Write(&p[i], sizeof(T));
    }
    int Tell() const { return pos - base; }
    void Align(char& zero) {
        int n = -(int)pos & 15;
        zero = 0;
        for (int i = 0; i < n; ++i) Write(&zero, 1);
    }
    __forceinline void Pad(int n, char& zero) {
        for (int i = 0; i < n; ++i) {
            zero = 0;
            Write(&zero, 1);
        }
    }
};

struct Header { int d[16]; };
Stream& Archive_SerializeHeader(Stream& ar, Header& h);
struct Pair { int d[2]; };

struct Volume {
  char hdr[8];        // +0x00
  int f8, fc;
  float size;         // +0x10
  float spacing;      // +0x14
  float invSpacing;   // +0x18
  int count;          // +0x1c
  char f20;           // +0x20
  char* data;         // +0x24
  char* Base() const volatile { return data; }
  int dataSize;       // +0x28
  int a[4];           // +0x2c
  int stride, b[4];   // +0x3c
  int c[4];           // +0x50
  int d[4];           // +0x60
  int e[8];           // +0x70
  int g[8];           // +0x90
  int headerCount;    // +0xb0
  int headerOffset;   // +0xb4
  char flag;          // +0xb8
};

// FUNCTION: 004bbde0
void __stdcall FUN_004bbde0(Volume* v, Stream* s, int)
{
  s->Write(v->hdr, 8);
  s->Write(&v->size, 4);
  s->Write(&v->spacing, 4);
  s->Write(&v->count, 4);
  s->Write(&v->flag, 1);
  s->Write(&v->dataSize, 4);
  s->Write(&v->stride, 4);
  s->Write(&v->a[0], 4);
  s->Write(&v->b[0], 4);
  s->Write(&v->a[1], 4);
  s->Write(&v->b[1], 4);
  s->Write(&v->a[2], 4);
  s->Write(&v->b[2], 4);
  s->Write(&v->a[3], 4);
  s->Write(&v->b[3], 4);
  s->Write(&v->c[0], 4);
  s->Write(&v->d[0], 4);
  s->Write(&v->c[1], 4);
  s->Write(&v->d[1], 4);
  s->Write(&v->c[2], 4);
  s->Write(&v->d[2], 4);
  s->Write(&v->c[3], 4);
  s->Write(&v->d[3], 4);
  s->Write(&v->e[0], 4);
  s->Write(&v->g[0], 4);
  s->Write(&v->e[1], 4);
  s->Write(&v->g[1], 4);
  s->Write(&v->e[2], 4);
  s->Write(&v->g[2], 4);
  s->Write(&v->e[3], 4);
  s->Write(&v->g[3], 4);
  s->Write(&v->e[4], 4);
  s->Write(&v->g[4], 4);
  s->Write(&v->e[5], 4);
  s->Write(&v->g[5], 4);
  s->Write(&v->e[6], 4);
  s->Write(&v->g[6], 4);
  s->Write(&v->e[7], 4);
  s->Write(&v->g[7], 4);
  s->Write(&v->headerOffset, 4);
  s->Write(&v->headerCount, 4);
  char pad;
  s->Align(pad);
  s->Reserve(v->dataSize);
  int start = s->Tell();
  for (int j = 0; j < v->count; ++j) {
      char* row = v->data + j * v->stride;
      s->WriteArray(v->a[0], (Pair*)(row + v->b[0]));
      s->WriteArray(v->a[1], (Pair*)(row + v->b[1]));
      s->WriteArray(v->a[2], (Pair*)(row + v->b[2]));
      s->WriteArray(v->a[3], (int*)(row + v->b[3]));
  }
  s->WriteArray(v->c[0], (Pair*)(v->Base() + v->d[0]));
  s->WriteArray(v->c[1], (Pair*)(v->data + v->d[1]));
  s->WriteArray(v->c[2], (Pair*)(v->Base() + v->d[2]));
  s->WriteArray(v->c[3], (int*)(v->data + v->d[3]));
  s->WriteArray(v->e[0], (short*)(v->Base() + v->g[0]));
  s->WriteArray(v->e[1], (short*)(v->data + v->g[1]));
  s->WriteArray(v->e[2], (short*)(v->Base() + v->g[2]));
  s->WriteArray(v->e[3], (short*)(v->data + v->g[3]));
  s->WriteArray(v->e[4], (short*)(v->Base() + v->g[4]));
  s->WriteArray(v->e[5], (short*)(v->data + v->g[5]));
  s->WriteArray(v->e[6], (short*)(v->Base() + v->g[6]));
  s->WriteArray(v->e[7], (short*)(v->data + v->g[7]));
  {
  union { char z; int zi; };
  s->Pad(v->headerOffset - (s->Tell() - start), z);
  Header* h = (Header*)(v->data + v->headerOffset);
  for (int i = 0; i < v->headerCount; ++i) Archive_SerializeHeader(*s, h[i]);
  s->Pad(v->dataSize - (s->Tell() - start), z);
  }
}
