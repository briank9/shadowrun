// STATUS: MATCH
// DOES: [Loading] Closes the data file of a package and gives back its memory.
// NAME: MappedFile::Close
struct _CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long ms);
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void* h);
extern "C" __declspec(dllimport) int __stdcall VirtualFree(void* p, unsigned long size, unsigned long type);

void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();   // 00466680
extern void* g_heap;           // 0x11e86d8
extern int g_committedBytes;   // 0x1277930

struct Chunk {
  volatile unsigned flags;
  void* volatile item;     // +0x04
  int pad[8];
};

template<class T> struct Array {
  T* data;
  int capacity;
  void Clear() {
    if (capacity != 0) {
      Mem_FreeOrRelease(data, g_heap);
      data = 0;
      capacity = 0;
    }
  }
};

struct Pool {
  int pad_0;
  int committed;          // +0x04
  int pad_8[2];
  Array<Chunk> chunks;    // +0x10
  Array<void*> blocks;    // +0x18
  int pad_20;
  void* event;            // +0x24
  int pad_28;
  _CRITICAL_SECTION cs;   // +0x2c

  int Dec(Chunk* c) {
    unsigned v = c->flags - 1;
    int r = v & 0x3fff;
    c->flags = v;
    if (r == 0) {
      unsigned f = c->flags;
      committed--;
      VirtualFree((void*)(c->flags & 0xffff0000), 0x50000, 0x4000);
      g_committedBytes -= 0x50000;
      c->flags = f & 0xffff3fff;
    }
    return r;
  }
  void Destroy();
};

// FUNCTION: 00498d10
void Pool::Destroy()
{
  int n = chunks.capacity;
  if (n != 0) {
    for (int i = 0; i < n; i++) {
      Chunk* c = &chunks.data[i];
      int k = c->flags & 0x3fff;
      while (k > 0) {
        void* it = c->item;
        while (k-- > 0 && Dec(c) > 0) {
        }
        if ((c->flags & 0x3fff) == 0)
          break;
        LeaveCriticalSection(&cs);
        Sleep(1);
        EnterCriticalSection(&cs);
        k = c->flags & 0x3fff;
      }
    }
    int m = blocks.capacity;
    for (int j = 0; j < m; j++)
      VirtualFree(blocks.data[j], 0, 0x8000);
  }
  blocks.Clear();
  chunks.Clear();
  CloseHandle(event);
  event = (void*)-1;
}
