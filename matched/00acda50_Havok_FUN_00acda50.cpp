// STATUS: MATCH
// DOES: [Physics] Marks an island as one that should fall asleep, guarded for several threads.
// NAME: hkWorldOperationUtil_markIslandInactiveMt
struct Pool;
void __cdecl Havok_Grow_a4dc60(void* arr, int n);
struct HMgr { void F(); };   // 0x60a190
extern "C" __declspec(dllimport) void __stdcall Havok_Imp_198b278(void* p);
struct Arr {
    void** data;
    int count;
    int cap;
};
struct Owner {
    char p0[0x40];
    Arr arr;        // +0x40
};
// FUNCTION: 00acda50
void Func_00acda50(Owner* ebx, void* edi) {
    *(unsigned char*)((char*)edi + 0x28) &= 0xf3;
    void* m = *(void**)((char*)ebx + 0xac);
    ((HMgr*)m)->F();
    unsigned int ecx = 0;
    if (*(unsigned short*)((char*)edi + 0x22) == 0xffff) {
        *(unsigned short*)((char*)edi + 0x22) = *(unsigned short*)((char*)ebx + 0x44);
        Arr& a = ebx->arr;
        ecx = a.cap & 0x3fffffff;
        if (a.count == (int)ecx) Havok_Grow_a4dc60(&a, 4);
        a.data[a.count] = edi;
        a.count++;
    }
    void* eax = *(void**)((char*)ebx + 0xac);
    *(int*)((char*)eax + 0x28) = -1;
    *(int*)((char*)eax + 0x2c) = -1;
    Havok_Imp_198b278((char*)eax + 0xc);
}
