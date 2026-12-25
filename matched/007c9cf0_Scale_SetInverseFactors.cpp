// STATUS: MATCH
// DOES: [Rendering] Stores 1 divided by the height and 1 divided by the width of the picture for the shaders.
extern float g_a; extern float g_b;
// FUNCTION: 007c9cf0
void Scale_SetInverseFactors(int a, int b) {
  g_a = 1.0 / (float)b;
  g_b = 1.0 / (float)a;
}

