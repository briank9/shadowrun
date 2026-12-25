// STATUS: MATCH
// DOES: [Network] Sends a block of data in pieces of up to 1024 bytes and stops when the upload is cancelled.
// FLAGS: /O2 /Gy /EHsc
extern "C" void* __cdecl memcpy(void* d, const void* s, unsigned int n);

struct Conn {
  char pad_0[0xaf];
  bool active;     // 0xaf
  char pad_b0[2];
  bool closing;    // 0xb2
  char pad_b3[2];
  bool error;      // 0xb5
  bool Send(const void* p, int n);   // 0x985970
  void WriteChunked(const char* data, int len);
};

// FUNCTION: 00986030
void Conn::WriteChunked(const char* data, int len)
{
  char buf[0x400];
  const char* src = data;
  int off = 0;
  int n;
  if (len > 0) {
    do {
      if (!active || error || closing) break;
      n = len >= 0x400 ? 0x400 : len;
      memcpy(buf, src + off, n);
      off += n;
      if (len > n) len -= n; else len = 0;
    } while (Send(buf, n) && len > 0);
  }
}
