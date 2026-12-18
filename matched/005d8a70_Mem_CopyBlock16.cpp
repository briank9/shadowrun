// FLAGS: /O2 /Gy
struct Blk {
  char data[16];
  Blk* Copy16(const Blk* src);
};
// FUNCTION: 005d8a70
Blk* Blk::Copy16(const Blk* src)
{
  char* d = data;
  const char* s = src->data;
  for (int i = 0; i < 16; ++i)
    d[i] = s[i];
  return this;
}
