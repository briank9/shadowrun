// STATUS: MATCH
// DOES: [Rendering] Sets the size and kind of the screen and tells all shaders that the drawing device was reset.
void __cdecl Fwd732_G678540(int, int, int);
void __cdecl Fwd732_H561330();

// FUNCTION: 00732e10
void __stdcall Fwd732(int a, int b, int c) {
    Fwd732_G678540(b, a, c);
    Fwd732_H561330();
}
