// STATUS: MATCH
// DOES: [Rendering] Draws triangles with a shader, with the standard values for four of the arguments.
void Render_ForEachPass(int, int, int, int, int, int, int, int, int, int, int, int, int, int);  // 0x563180
// FUNCTION: 00563280
void Wrap_CallWithDefaults(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10) {
  Render_ForEachPass(a1, a2, a3, a4, a5, 0, 0, 0, 0, a6, a7, a8, a9, a10);
}
