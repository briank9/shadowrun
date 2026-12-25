// STATUS: MATCH
// NAME: PC::NullRasterizer::CreateTexture
// DOES: [Rendering] Answers that a texture was made without making one; part of the rasterizer that draws nothing.
// FUNCTION: 004014ce
int Stub_ReturnTrue_target(void);
int Stub_ReturnTrue(void) {
  return Stub_ReturnTrue_target();
}
