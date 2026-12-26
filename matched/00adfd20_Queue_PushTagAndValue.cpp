// STATUS: MATCH
// DOES: [Physics] Building a free constraint: holds the movement along an axis (command 6).
// NAME: hkConstraintConstructionKit_constrainLinearDof
struct Array {
  unsigned* data;
  int size;
  int capacityAndFlags;
  static void ReserveMore(Array*, int);
  void Push(unsigned value) {
    if (size == (capacityAndFlags & 0x3fffffff))
      ReserveMore(this, sizeof(unsigned));
    data[size] = value;
    ++size;
  }
};
struct Buffer {
  int field, bytes, countA, countB;
  char pad[12];
  Array words;
};
struct Queue {
  void* vtable;
  Buffer* buffer;
  void PushTagAndValue(unsigned);
};

// FUNCTION: 00adfd20
void Queue::PushTagAndValue(unsigned value) {
  buffer->words.Push(6);
  buffer->words.Push(value);
  Buffer* b = buffer;
  ++b->countA;
  ++b->countB;
  b->bytes += 48;
}
