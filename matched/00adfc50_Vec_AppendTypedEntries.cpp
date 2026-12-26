// STATUS: MATCH
// DOES: [Physics] Building a free constraint: sets an axis for movement in world space (command 5).
// NAME: hkConstraintConstructionKit_setLinearDofWorld
void __cdecl Buffer_GrowDoubleCopy(void* self, int elemSize);   // 0xa4dc60

struct Vec4 { float x, y, z, w; };

template<class T> struct Array {
  T* data;
  int count;
  unsigned cap;
  void PushBack(const T& v) {
    if (count == (int)(cap & 0x3fffffff)) {
      Buffer_GrowDoubleCopy(this, sizeof(T));
    }
    data[count] = v;
    count = count + 1;
  }
  T* Append() {
    if (count == (int)(cap & 0x3fffffff)) {
      Buffer_GrowDoubleCopy(this, sizeof(T));
    }
    T* r = &data[count];
    count = count + 1;
    return r;
  }
};

struct Stream {
  char pad_0[0x10];
  Array<Vec4> values;    // +0x10
  Array<int> ops;        // +0x1c
};

struct Queue {
  int pad_0;
  Stream* s;             // +0x4
  char pad_8[0x8];
  bool used[1];          // +0x10
  int AppendTypedEntries(const Vec4* v, int type);
};

// FUNCTION: 00adfc50
int Queue::AppendTypedEntries(const Vec4* v, int type) {
  s->ops.PushBack(5);
  s->ops.PushBack(type);
  Stream* st = s;
  int idx = st->values.count;
  Vec4* d = st->values.Append();
  d->x = v->x; d->y = v->y; d->z = v->z; d->w = v->w;
  used[type] = true;
  used[type + 3] = true;
  return idx;
}
