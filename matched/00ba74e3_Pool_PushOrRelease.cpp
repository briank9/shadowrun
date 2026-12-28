// STATUS: MATCH
// FUNCTION: 00ba74e3
// FLAGS: /O1 /Gy /GS-
// DOES: [Font] Puts the record of a texture part back into the store, or frees it when the store is full.
// NAME: XuiGlyphPools_FreeBlock
extern void __stdcall ReleaseItem(void* p);
struct Pool {
    void* items[100];
    unsigned int count;
    void PushOrRelease(void* p);
};
void Pool::PushOrRelease(void* p) {
    if (p) {
        if (count < 100) {
            items[count++] = p;
        } else {
            ReleaseItem(p);
        }
    }
}
