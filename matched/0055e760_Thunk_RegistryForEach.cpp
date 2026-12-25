// STATUS: MATCH
// DOES: [Rendering] Gives all textures of a material to the shader; only passes on the call.
void __stdcall Registry_ForEachEntry(int a);

// FUNCTION: 0055e760
void __stdcall Thunk_RegistryForEach(int a, int b) {
    Registry_ForEachEntry(a);
}
