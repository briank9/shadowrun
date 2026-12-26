// STATUS: MATCH
// DOES: [Physics] Building a free constraint: sets an axis for movement in the first body (command 3).
// NAME: hkConstraintConstructionKit_setLinearDofA
// Queue_PushTypedEntry: appends the tag 3 and the type to the int stream, appends the 16-byte value to the
// value array, marks the type as used and returns the value's index.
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
  int PushTypedEntry(const Vec4* v, int type);
};

// FUNCTION: 00adfad0
int Queue::PushTypedEntry(const Vec4* v, int type) {
  s->ops.PushBack(3);
  s->ops.PushBack(type);
  Stream* st = s;
  int idx = st->values.count;
  Vec4* d = st->values.Append();
  d->x = v->x; d->y = v->y; d->z = v->z; d->w = v->w;
  used[type] = true;
  return idx;
}
