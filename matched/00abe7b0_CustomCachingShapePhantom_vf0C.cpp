// STATUS: 3.4% frame (ebp + 16-byte align), the clamp min/max x87 select chain and the child vtable call order are not reproduced; struct layout and call order are a first guess
// CustomCachingShapePhantom::vf0C: copies 4 floats of the first arg into +0xa0, calls a virtual on the child at +0x10,
// builds a clamped delta box from the two input boxes, calls Net_BuildAndSendTlsMessage, then calls a virtual on each
// entry of the list at +0x130 (count at +0x134).
// FLAGS: /O2 /Gy /EHsc /arch:SSE2

struct ShapeChild {
  virtual void vf0();
  virtual void vf1();
  virtual void vf2();
  virtual void vf3();
  virtual void vf4();
  virtual void vf5();
  virtual void Query(float* out, float value, float* extra);   // slot 6 (+0x18)
};

struct ShapeEntryObj {
  virtual void vf0();
  virtual void vf1();
  virtual void vf2();
  virtual void vf3();
  virtual void Call(void* self, unsigned int arg, float* box, unsigned int a, unsigned int b);  // slot 4 (+0x10)
};

struct ShapeEntry {
  void* obj;                  // +0x0
  unsigned int arg;           // +0x4
};

struct CustomCachingShapePhantom {
  char pad_0[0x8];
  char* owner;               // +0x8 (owner->+0x68 is a float array)
  ShapeChild* child;         // +0x10
  char pad_14[0x5c];
  float field_70[4];         // +0x70 (out box)
  float field_a0;            // +0xa0 (copied box, 4 floats)
  float field_a4;
  float field_a8;
  float field_ac;
  char pad_b0[0x80];
  ShapeEntry* entries;       // +0x130
  int count;                 // +0x134

  void vf0C(float* param_2, float* param_3, unsigned int param_4, unsigned int param_5);
};

void __cdecl Net_BuildAndSendTlsMessage(float* msg);
float __cdecl CIsqrt_f(float v);

// FUNCTION: 00abe7b0
void CustomCachingShapePhantom::vf0C(float* param_2, float* param_3, unsigned int param_4, unsigned int param_5) {
  field_a0 = param_2[0];
  field_a4 = param_2[1];
  field_a8 = param_2[2];
  field_ac = param_2[3];

  float local_70_arr[4];
  float* box = (float*)(&field_70[0]);
  child->Query(box, *(float*)(*(int*)(owner + 0x68) + 4) * 0.5f + param_3[5], local_70_arr);

  float dx = param_3[0] - param_2[0];
  float dy = param_3[1] - param_2[1];
  float dz = param_3[2] - param_2[2];
  float dw = param_3[3] - param_2[3];

  float neg[4], pos[4];
  neg[0] = dx <= 0.0f ? dx : 0.0f;
  neg[1] = dy <= 0.0f ? dy : 0.0f;
  neg[2] = dz <= 0.0f ? dz : 0.0f;
  neg[3] = dw <= 0.0f ? dw : 0.0f;
  pos[0] = 0.0f <= dx ? dx : 0.0f;
  pos[1] = 0.0f <= dy ? dy : 0.0f;
  pos[2] = 0.0f <= dz ? dz : 0.0f;
  pos[3] = 0.0f <= dw ? dw : 0.0f;

  float msg[8];
  msg[0] = field_70[0] + neg[0];
  msg[1] = field_70[1] + neg[1];
  msg[2] = field_70[2] + neg[2];
  msg[3] = field_70[3] + neg[3];
  msg[4] = msg[4] + pos[0];
  msg[5] = msg[5] + pos[1];
  msg[6] = msg[6] + pos[2];
  msg[7] = msg[7] + pos[3];
  Net_BuildAndSendTlsMessage(msg);

  unsigned char* owner_box = (unsigned char*)owner;
  float* src = *(float**)(owner_box + 0x68);
  float radius = CIsqrt_f(src[0] * src[0] + src[1] * src[1] + src[3] * src[3]);
  src[4] = radius;

  int i = count;
  while (--i >= 0) {
    ShapeEntryObj* o = (ShapeEntryObj*)entries[i].obj;
    o->Call(&child, entries[i].arg, src, param_4, param_5);
  }
}
