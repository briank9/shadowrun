// STATUS: 5.7% loop shape right but byte copy and register roles differ: original keeps the offset (param-this) in esi, the counter in edi, the byte in cl, and copies this into eax first
// FUNCTION: 005d8a70
struct Blk {
  void Copy16(int param_1);
};
void Blk::Copy16(int param_1)
{
  char* d = (char*)this;
  int off = param_1 - (int)this;
  int n = 16;
  do {
    *d = d[off];
    d = d + 1;
    n = n - 1;
  } while (n != 0);
}
