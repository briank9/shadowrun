// STATUS: MATCH
// DOES: [Files] Closes a file.
// NAME: IO::File::Close
// IO::File::vf0D: close the file handle (IAT CloseHandle) if set, clear the flag byte, then release the buffer member if it has one.
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void* h);   // [0x198b244]

namespace IO {

struct FileBuf {
  void* p;
  void Release(int flag);
};

struct File {
  int pad_0[7];          // +0x00..0x1c
  FileBuf buf;           // +0x1c
  void* handle;          // +0x20
  int pad_24[2];         // +0x24..0x2c
  unsigned char flag;    // +0x2c
  void vf0D();
};

}

// FUNCTION: 0048b2d0 ?vf0D@File@IO@@QAEXXZ
void IO::File::vf0D() {
  void* h = handle;
  if (h != 0) {
    CloseHandle(h);
    handle = 0;
  }
  flag = 0;
  if (buf.p != 0)
    buf.Release(0);
}
