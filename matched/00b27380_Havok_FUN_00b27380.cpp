// STATUS: 5.6% (NOFILE draft of 4-loop sweep endpoint updater)
// FUNCTION: 00b27380
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
struct Marker {
    unsigned short value;
    unsigned short handle;
};
struct Box {
    unsigned int minYZ;
    unsigned int maxYZ;
    unsigned short minIdx;
    unsigned short maxIdx;
    unsigned int pad;
};
struct BroadPhase;
struct Sweep {
    char pad0[0x7c];
    Marker* markers;
    char pad80[0x28];
    BroadPhase* bp;
};
void __fastcall hk_b1f890(BroadPhase* bp, Box* a, unsigned int id, Box* b, void* ctx);
void __fastcall hk_b1f920(BroadPhase* bp, Box* a, unsigned int id, Box* b, void* ctx);

void __cdecl Havok_FUN_00b27380(Sweep* sweep, Box* boxes, Box* cur, unsigned int id,
                                unsigned int newMin, unsigned int newMax, void* ctxAdd, void* ctxRem)
{
    unsigned int minIdx = cur->minIdx;
    Marker* p = &sweep->markers[minIdx];
    while (newMin < p[-1].value) {
        unsigned short val = p[-1].value;
        unsigned short h = p[-1].handle;
        Box* other = &boxes[h];
        p[0].value = val;
        p[0].handle = h;
        if (val & 1) {
            other->maxIdx = (unsigned short)minIdx;
            if (((other->maxYZ - cur->minYZ) | (cur->maxYZ - other->minYZ)) & 0x80008000) {
            } else {
                hk_b1f890(sweep->bp, cur, id, other, ctxAdd);
            }
        } else {
            other->minIdx = (unsigned short)minIdx;
        }
        p--;
        p[0].handle = (unsigned short)id;
        minIdx--;
    }
    cur->minIdx = (unsigned short)minIdx;
    p[0].value = (unsigned short)newMin;

    unsigned int maxIdx = cur->maxIdx;
    p = &sweep->markers[maxIdx] + 1;
    unsigned short delta = 0;
    while (newMax > p[0].value) {
        unsigned short val = p[0].value;
        unsigned short h = p[0].handle;
        Box* other = &boxes[h];
        delta++;
        p[-1].value = val;
        p[-1].handle = p[0].handle;
        p[0].handle = (unsigned short)id;
        if ((val & 1) == 0) {
            other->minIdx--;
            if ((((other->maxYZ - cur->minYZ) | (cur->maxYZ - other->minYZ)) & 0x80008000) == 0) {
                hk_b1f890(sweep->bp, cur, id, other, ctxAdd);
            }
        } else {
            other->maxIdx--;
        }
        p++;
    }
    cur->maxIdx += delta;

    maxIdx = cur->maxIdx;
    p = &sweep->markers[maxIdx];
    short sdelta = 0;
    while (newMax < p[-1].value) {
        unsigned short val = p[-1].value;
        unsigned short h = p[-1].handle;
        Box* other = &boxes[h];
        sdelta--;
        p--;
        p[1].value = val;
        p[1].handle = h;
        p[0].handle = (unsigned short)id;
        if ((val & 1) == 0) {
            other->minIdx++;
            if ((((other->maxYZ - cur->minYZ) | (cur->maxYZ - other->minYZ)) & 0x80008000) == 0) {
                hk_b1f920(sweep->bp, cur, id, other, ctxRem);
            }
        } else {
            other->maxIdx++;
        }
    }
    cur->maxIdx += sdelta;
    p[0].value = (unsigned short)newMax;

    minIdx = cur->minIdx;
    p = &sweep->markers[minIdx] + 1;
    delta = 0;
    while (newMin > p[0].value) {
        unsigned short val = p[0].value;
        unsigned short h = p[0].handle;
        Box* other = &boxes[h];
        delta++;
        p[-1].value = val;
        p[-1].handle = p[0].handle;
        p[0].handle = (unsigned short)id;
        if (val & 1) {
            other->maxIdx--;
            if ((((other->maxYZ - cur->minYZ) | (cur->maxYZ - other->minYZ)) & 0x80008000) == 0) {
                hk_b1f920(sweep->bp, cur, id, other, ctxRem);
            }
        } else {
            other->minIdx--;
        }
        p++;
    }
    cur->minIdx += delta;
    p[-1].value = (unsigned short)newMin;
}
