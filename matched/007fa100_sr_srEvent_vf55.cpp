// STATUS: MATCH
// DOES: [Effects] Probably: puts another effect into the queue, to be started at the place of this one.
// NAME: sr::srEvent::QueueEffectHere
struct Key { int a, b; };
struct Mat34 { float values[12]; };
struct Object {
  char pad_0[0x90];
  Mat34 transform;
};
struct Handle { Object* Resolve(); };
struct RingBuffer { void PushEntry(const Key& key, const Mat34& transform); };
struct Service {
  char pad_0[0x44];
  RingBuffer* buffer;
};
extern Service* g_service;
extern Key g_key;
extern bool g_disabled;

namespace sr {
struct srEvent {
  char pad_0[0x60];
  Handle handle;
  char pad_61[0x174 - 0x61];
  unsigned flags;
  void vf55(const Key& key);
};

// FUNCTION: 007fa100
void srEvent::vf55(const Key& key) {
  if (!g_disabled && (key.a != g_key.a || key.b != g_key.b) && !(flags & 0x80000000u)) {
    RingBuffer* buffer = g_service->buffer;
    buffer->PushEntry(key, handle.Resolve()->transform);
  }
}
}
