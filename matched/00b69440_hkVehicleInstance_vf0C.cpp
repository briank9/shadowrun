// STATUS: MATCH - wrong parameter count (ret N of the original), thiscall (int, header), no loop at the end
// FLAGS: /O2 /Gy
// DOES: [Physics] Clears the result record of a car for one step.
// NAME: hkVehicleInstance_InitOutputRecord_00b69440
struct __declspec(align(16)) hkVector4 {
  float x, y, z, w;
  __forceinline void setZero4() { x = y = z = w = 0.0f; }
  __forceinline void setAll(float v) { x = v; y = v; z = v; w = v; }
  __forceinline void operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; }
};
struct WheelCollideHeader {
  unsigned char type;
  unsigned char flag;
  hkVector4 a;    // +0x10
  hkVector4 b;    // +0x20
  hkVector4 c;    // +0x30
  hkVector4 d;    // +0x40
  hkVector4 e, g, k;    // +0x50
};
struct hkVehicleInstanceHdr { void initHeader(int a, WheelCollideHeader* h); };
// FUNCTION: 00b69440
void hkVehicleInstanceHdr::initHeader(int a, WheelCollideHeader* h)
{
  
  h->type = 1;
  h->flag = 1;
  h->c.setZero4();
  h->a.setZero4();
  h->b.setZero4();
  h->d.setZero4();
  hkVector4 z; z.setZero4(); h->e = z; h->g = z; h->k = z;
}
