// STATUS: MATCH
// DOES: [Rendering] Prepares one pass of a shader: chooses the render target, sets the values and starts the pass.
// NAME: Shader_BeginTargetPass
// Render_SubmitWithFpState: optional pre-pass on the state object, binds the pass' resource on the device
// (vtable slot 4), dispatches the targets, then the matching post-pass.
struct Entry16 { int res; int pad[3]; };
struct Pass { char pad_0[0x18]; Entry16* entries; };
struct Device {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void Bind(int ctx, int res, int stage);
};
extern Device* g_device;   // DAT_01279898
void FpState_Begin(int st);               // 0x537270
void FpState_End(int st);                 // 0x537130
void FpState_EndPass(int st, int idx);    // 0x537200
bool Dispatch_ForEachTargetCallback(int ctx, int a12, Pass* pass, int a7, int a8, int a9, int a10, int a11, int a13);

// FUNCTION: 00563000
void Render_SubmitWithFpState(int ctx, int idx, bool keep, bool begin, int st, Pass* pass, int a7, int a8,
                              int a9, int a10, int a11, int a12, int a13) {
  Device* d = g_device;
  if (begin && (idx > 0 || !keep)) FpState_Begin(st);
  d->Bind(ctx, pass->entries[idx].res, 2);
  bool r = Dispatch_ForEachTargetCallback(ctx, a12, pass, a7, a8, a9, a10, a11, a13);
  if (!keep && !begin) {
    if (r) FpState_End(st);
  } else {
    FpState_EndPass(st, idx);
  }
}
