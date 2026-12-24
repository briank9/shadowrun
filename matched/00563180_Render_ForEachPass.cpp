// STATUS: MATCH
// DOES: [Rendering] Draws triangles with an index buffer and additional shader values, once for each pass of the shader.
// NAME: Shader_DrawIndexedPasses
struct Pass { int a; int b; char enabled; };
struct Mat { char pad[0x18]; int v; };
struct Obj { char pad[0x40]; Mat* mat; };
struct Device {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
  virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
  virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
  virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
  virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
  virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
  virtual void Draw(int a, int b, int c, int d, int e);
};
extern Device* g_device;
extern int g_passCount;
extern int g_curPass;
void Render_SetupFPAndDispatch(int a, int b, Obj* o, Pass* p, int v);
void Render_SubmitWithFpState(int a, int i, int b, bool multi, int v, Pass* p, int p5, int p6, int p7,
                              int p8, int p9, Obj* o, int p14);

// FUNCTION: 00563180
void Render_ForEachPass(int p1, int p2, Obj* o, Pass* p, int p5, int p6, int p7, int p8, int p9,
                        int p10, int p11, int p12, int p13, int p14)
{
  Device* dev = g_device;
  int v = o->mat->v;
  if (p->enabled) {
    Render_SetupFPAndDispatch(p1, p2, o, p, v);
    dev->Draw(p10, p11, p12, p13, p14);
    return;
  }
  g_curPass = -1;
  for (int i = 0; i < g_passCount; i++) {
    Render_SubmitWithFpState(p1, i, p2, g_passCount > 1, v, p, p5, p6, p7, p8, p9, o, p14);
    dev->Draw(p10, p11, p12, p13, p14);
  }
}
