// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [Font] Constructor of a typeface of the built-in font engine: opens the font file and keeps the error code.
// NAME: XuiFontFace_ctor
// FUNCTION: 00baf13d
int __stdcall Font_CacheLookupOrCreate(int p, int* out);
struct Slot {
    int value;
    int f4;
    Slot* __thiscall LookupCacheIntoSlot(int p);
};

Slot* Slot::LookupCacheIntoSlot(int p) {
    int* out = &f4;
    *out = 0;
    int r = Font_CacheLookupOrCreate(p, out);
    value = r;
    return this;
}
