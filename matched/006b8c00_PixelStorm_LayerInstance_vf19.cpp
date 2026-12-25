// STATUS: MATCH
// DOES: [Particles] Does nothing; an empty function; virtual function 25 of PixelStorm::LayerInstance.
// PixelStorm::LayerInstance::vf19: __thiscall with three stack arguments (ret 0xc), empty body.
// FLAGS: /O2 /Gy
struct LayerInstance {
  void vf19(int a, int b, int c);
};

// FUNCTION: 006b8c00
void LayerInstance::vf19(int a, int b, int c) {
}
