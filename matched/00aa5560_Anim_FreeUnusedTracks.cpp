// STATUS: MATCH
// DOES: [Physics] Collects all phantoms of the world.
// NAME: hkWorld_CollectPhantoms
struct PtrVec { void PushBack(void* p); };
struct Pair { char pad_0[0x14]; void* used[6]; };
struct Anim {
  char pad_0[0xe8];
  void** tracks;
  int count;
  char pad_f0[0x184 - 0xf0];
  Pair* pair;
};

// FUNCTION: 00aa5560
static __declspec(noinline) void Anim_FreeUnusedTracks(Anim* a, PtrVec* out) {
  Pair* p = a->pair;
  if (p) {
    for (int i = 0; i < a->count; i++) {
      void* t = a->tracks[i];
      if (t != p->used[0] && t != p->used[1] && t != p->used[2] &&
          t != p->used[3] && t != p->used[4] && t != p->used[5])
        out->PushBack(t);
    }
  } else {
    for (int i = 0; i < a->count; i++) out->PushBack(a->tracks[i]);
  }
}

void Other(PtrVec* v);
PtrVec* Caller(Anim* a, PtrVec* v) {
  Anim_FreeUnusedTracks(a, v);
  Other(v);
  return v;
}
