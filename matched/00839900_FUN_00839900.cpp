// STATUS: MATCH
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /arch:SSE2
// DOES: [Core] Removes a range of 12-byte records from a list.
// NAME: Array12_EraseRange_00839900
// FUNCTION: 0x00839900
#pragma pack(push, 4)
struct Vec3 {
    double xy;
    int z;
};
#pragma pack(pop)
struct Iter { Vec3* p; };
struct Vec_839900 {
    void* alloc;
    Vec3* begin;
    Vec3* end;
    Iter Erase(Vec3* first, Vec3* last);
};
Iter Vec_839900::Erase(Vec3* first, Vec3* last) {
    if (first != last) {
        Vec3* e = end;
        Vec3* d = first;
        while (last != e) {
            *d++ = *last++;
        }
        end = d;
    }
    Iter r;
    r.p = first;
    return r;
}
