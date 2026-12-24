// STATUS: MATCH
// DOES: [Particles] Saves the settings of an emitter in the shape of a box.
// NAME: PixelStorm::EmitterCube::Save
namespace PixelStorm {
struct Context {
  char pad[12];
  int status;
};
struct Part {
  void sub_6abf30(void*, Context*);
};
struct BaseEmitter {
  virtual void vf00();
  virtual void vf01();
  virtual void vf02(void*, Context*);
  char pad[0x44];
};
struct EmitterCube : BaseEmitter {
  Part* parts[8];
  virtual void vf02(void*, Context*);
};

// FUNCTION: 006dc920
void EmitterCube::vf02(void* data, Context* ctx) {
  BaseEmitter::vf02(data, ctx);
  if (ctx->status <= 0) {
    parts[0]->sub_6abf30(data, ctx);
    parts[1]->sub_6abf30(data, ctx);
    parts[2]->sub_6abf30(data, ctx);
    parts[3]->sub_6abf30(data, ctx);
    parts[4]->sub_6abf30(data, ctx);
    parts[5]->sub_6abf30(data, ctx);
    parts[6]->sub_6abf30(data, ctx);
    parts[7]->sub_6abf30(data, ctx);
  }
}
}
