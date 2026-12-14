// STATUS: 62.3% Iterator tag loaded once for three pushes instead of reloaded for each
struct Record { int data[4]; };
struct IteratorTag { char kind; };
Record *CopyRange(Record *first, Record *last, Record *dst, IteratorTag, IteratorTag, IteratorTag);

namespace gaia {
struct Condition_IsWithin;
struct Owner {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
  virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
  virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
  virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
  virtual void v38(); virtual void v39();
  virtual void Register(Condition_IsWithin *);
  virtual void Unregister(Condition_IsWithin *);
};
struct Condition_IsWithin {
  char pad[0x54];
  Owner *owner;
  int field58;
  char pad_5c[0x70 - 0x5c];
  int field70;
  char pad_74[0xa4 - 0x74];
  Record *first, *last;
  void vf36(bool enable);
};

// FUNCTION: 005b1920
void Condition_IsWithin::vf36(bool enable) {
  field70 = 0;
  if (!field58) {
    if (enable) {
      owner->Register(this);
      Record *end = last;
      if (first != end) {
        IteratorTag tag = IteratorTag();
        last = CopyRange(end, end, first, tag, tag, tag);
      }
    } else {
      owner->Unregister(this);
    }
  }
}
}
