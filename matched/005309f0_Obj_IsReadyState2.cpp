// STATUS: MATCH
// DOES: [Rendering] Reads a whole number from a shader effect; reports false when the value is of another type.
// NAME: ShaderEffect_GetInt
struct Description {
  int fields[2];
  int flags;
  int state;
  int rest[7];
};

struct Obj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual long __stdcall GetDesc(unsigned index, Description* out); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a();
  virtual long __stdcall GetStatus(unsigned index, void* out);
  bool Obj_IsReadyState2(unsigned* index, void* out);
};

// FUNCTION: 005309f0
bool Obj::Obj_IsReadyState2(unsigned* index, void* out) {
  Description desc;
  GetDesc(*index, &desc);
  if (desc.state == 2 && desc.flags == 0)
    return GetStatus(*index, out) >= 0;
  return false;
}
