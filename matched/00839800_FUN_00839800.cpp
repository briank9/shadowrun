// STATUS: MATCH
// DOES: [AI] Sorts a short list of firing places by distance.
// FUNCTION: 00839800
void Havok_Sort_00839500(int* a, int b, int c);
void FUN_00839800(int* a, int b) {
    Havok_Sort_00839500(a, b, 0);
}
