// STATUS: MATCH (cl 13.10)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Compares two pointer objects: 1 when both refer to the same thing, 2 for different or half empty ones, 3 when the own pointer is empty.
// NAME: Pointer_Compare_009bfec0
// FUNCTION: 0x009bfec0

struct Other_009bfec0 { int pad[4]; void* m_p; };
struct Obj_009bfec0 { int pad[8]; void* m_p; int Compare(Other_009bfec0* o); };
int Obj_009bfec0::Compare(Other_009bfec0* o) {
    int ret = 2;
    if (m_p && o->m_p) {
        if (o->m_p == m_p) ret = 1;
    } else {
        ret = 3;
    }
    return ret;
}
