// STATUS: MATCH
// DOES: [Containers] Sorts an array of pointers and keeps the order of equal entries.
void Callee5143(void* a, void* b, int z1, int z2, void* c);
// FUNCTION: 0045ade0
void FUN_0045ade0(void* a, void* b, void* c) {
    if (a != b) {
        Callee5143(a, b, 0, 0, c);
    }
}
