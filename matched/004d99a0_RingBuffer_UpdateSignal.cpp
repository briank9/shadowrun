// STATUS: MATCH
// DOES: [Effects] Throws away all decals that wait in the queue and updates the signal that tells whether decals are waiting.
// NAME: DecalQueue_Clear
extern "C" {
__declspec(dllimport) void __stdcall EnterCriticalSection(void*);
__declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
__declspec(dllimport) int __stdcall SetEvent(void*);
__declspec(dllimport) int __stdcall ResetEvent(void*);
}

struct RingBuffer {
  void* event;
  void* data;
  int capacity;
  int head, tail;
  int produced, consumed;
  char lock[24];
  int field34;
  int active;

  int Size() {
    if (tail > head)
      return tail - head;
    if (tail < head)
      return capacity - head + tail;
    return 0;
  }
  void UpdateSignal();
};

// FUNCTION: 004d99a0
void RingBuffer::UpdateSignal() {
  EnterCriticalSection(lock);
  active = 1;
  int size = Size();
  tail = head;
  if (produced - consumed > size) {
    ResetEvent(event);
    consumed = produced - 1;
  } else {
    SetEvent(event);
    consumed = produced;
  }
  LeaveCriticalSection(lock);
}
