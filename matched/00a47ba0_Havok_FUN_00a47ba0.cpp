// STATUS: MATCH
// DOES: [Animation] Clears the byte at offset 4 of all bones (the mark for a locked position).
// NAME: Skeleton_UnlockAllTranslations_00a47ba0
struct Owner { char pad_0[0xc]; unsigned char** arr; int n; };
// FUNCTION: 00a47ba0
void Fn(Owner* o) { int n = o->n; int i = 0; if (n > 0) { do { o->arr[i][4] = 0; } while (++i < n); } }
