// STATUS: MATCH
// DOES: [Audio] Probably: marks one free voice of a sound buffer as active, or only the first one, depending on the marks of the buffer.
// NAME: DirectX::SoundBuffer::ActivateVoice
struct Entry {
  char pad[0x1c];
  bool active;
};
struct Cache { int data; };
struct __declspec(align(8)) CacheIter {
  Cache* cache;
  Entry* current;
  CacheIter(Cache* c) : cache(c), current(0) { ReclaimStaleNodes(); }
  void ReclaimStaleNodes();
  Entry* FindNextEntry();
  void ReleaseNodes();
};


namespace DirectX {
struct SoundBuffer {
  char pad_0[0xc];
  int flags;
  int field_10;
  Cache cache;
  void vf0E();
};

// FUNCTION: 00535dc0
void SoundBuffer::vf0E() {
  CacheIter it(&cache);
  Entry* entry = it.FindNextEntry();
  if (!(flags & 6)) {
    do {
      if (!entry->active) {
        entry->active = true;
        return;
      }
      it.ReleaseNodes();
      entry = it.FindNextEntry();
    } while (entry);
  } else {
    entry->active = true;
  }
}
}
