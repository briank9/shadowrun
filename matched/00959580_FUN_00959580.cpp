// STATUS: MATCH (automatch: twin of 0055e760)
// DOES: [Combat] Returns whether the health of the object is above the limit of the given settings, or true when these have none.
void __stdcall Registry_ForEachEntry(int a);

// FUNCTION: 00959580
void __stdcall FUN_00959580(int a, int b) {
    Registry_ForEachEntry(a);
}
