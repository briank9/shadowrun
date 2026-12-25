// STATUS: MATCH
// DOES: [Network] Reads a file in pieces of up to 1024 bytes and sends them; stops when the upload is cancelled.
// File_ReadToSink: thiscall (ret 8). Reads the file in 1 KB blocks and feeds each block to this->Sink
// (0x985970) until the byte count runs out, a flag stops it, or a read/sink fails.
typedef void* HANDLE;
typedef unsigned long DWORD;
extern "C" __declspec(dllimport) int __stdcall ReadFile(HANDLE h, void* buf, DWORD n, DWORD* got, void* ov);

struct Loader {
  char pad_0[0xaf];
  char active;     // +0xaf
  char pad_b0[2];
  char cancel_b2;  // +0xb2
  char pad_b3[2];
  char cancel_b5;  // +0xb5
  bool Sink(void* buf, DWORD n);   // 0x00985970
  void ReadToSink(HANDLE h, DWORD* remaining);
};

// FUNCTION: 009860e0
void Loader::ReadToSink(HANDLE h, DWORD* remaining)
{
  DWORD got;
  char buf[0x400];
  while (*remaining > 0) {
    if (!active || cancel_b5 || cancel_b2)
      break;
    got = 0x400;
    if (*remaining < 0x400)
      got = *remaining;
    if (!ReadFile(h, buf, 0x400, &got, 0))
      break;
    if (!Sink(buf, got))
      break;
    *remaining -= got;
  }
}
