// STATUS: 7.4% original tests [ecx+8] in memory (cmp mem,0) then jbe, ours loads count into eax first; the mem-compare form is not reproduced
// Obj_GetDefaultOrNodeValue
struct NodeObj {
    char pad_0[8];
    unsigned int count;
    int GetDefaultOrNodeValue();
};
// FUNCTION: 0065ee60
int NodeObj::GetDefaultOrNodeValue() {
    unsigned int* pc = &count;
    if (*pc == 0) return 0x1f400;
    return *(int*)((char*)this + (((*pc >> 1) + 1) << 4) + 8);
}
