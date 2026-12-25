// STATUS: MATCH (100.0% byte-identical)
// DOES: [AI] Returns one of the two group values at offset 0xac, or the one at offset 0xb4 for another number.
// FUNCTION: 004cadd0
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct Obj {
    char pad_0[0xac];
    int slots[3];
    int GetFieldByIndexAC(int* p);
};
int Obj::GetFieldByIndexAC(int* p) {
    int v = *p;
    int idx = 2;
    if (v == 0) idx = 0;
    else if (v == 1) idx = 1;
    return slots[idx];
}
