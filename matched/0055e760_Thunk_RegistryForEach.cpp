// STATUS: MATCH
void __stdcall Registry_ForEachEntry(int a);

// FUNCTION: 0055e760
void __stdcall Thunk_RegistryForEach(int a, int b) {
    Registry_ForEachEntry(a);
}
