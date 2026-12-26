// STATUS: MATCH
// NOTE: the slots struct is a no-code knob: it gives hitKey, the two timer stamps and the container pointer the original stack slots.
// FUNCTION: 00a71d20
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-
// DOES: [Physics] Tests a ray against the triangles of a convex piece and returns the nearest hit.
// NAME: hkConvexPieceShape_castRay
#include <intrin.h>
#pragma intrinsic(__rdtsc)
#pragma intrinsic(_ReadWriteBarrier)

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_tlsTimer;

struct hkTimerStream {
    char pad0[4];
    unsigned int* m_cur;
    char pad8[4];
    unsigned int* m_end;
};

static __forceinline void hkTimerEvent(const char* name, volatile unsigned int& t) {
    hkTimerStream* s = (hkTimerStream*)TlsGetValue(g_tlsTimer);
    unsigned int* cur = s->m_cur;
    if (cur < s->m_end) {
        *cur = (unsigned int)name;
_ReadWriteBarrier(); t = (unsigned int)__rdtsc(); cur[1] = t;
        s->m_cur = cur + 3;
    }
}

struct hkBool { unsigned char m_bool; };

struct hkShapeRayCastInput;
struct hkShape {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual hkBool vf1C(const hkShapeRayCastInput& input, void* output) const;
};

struct hkShapeContainer {
    virtual ~hkShapeContainer();
    virtual int getNumChildShapes() const;
    virtual unsigned int getFirstKey() const;
    virtual unsigned int getNextKey(unsigned int) const;
    virtual unsigned int getCollisionFilterInfo(unsigned int) const;
    virtual const hkShape* getChildShape(unsigned int key, char* buf) const;
};

struct hkShapeCollection : hkShape {
    char pad04[0x0c];
    hkShapeContainer m_container; // +0x10
};

struct hkRayShapeCollectionFilter {
    virtual hkBool isCollisionEnabled(const hkShapeRayCastInput& aInput, const hkShapeCollection* col, const hkShapeContainer& container, unsigned int key) const;
};

struct hkShapeRayCastInput {
    char pad0[0x24];
    hkRayShapeCollectionFilter* m_rayShapeCollectionFilter;
};

struct hkShapeRayCastOutput {
    char pad0[0x20];
    unsigned int m_shapeKeys[8];
    int m_shapeKeyIndex;
};

struct __declspec(align(16)) ShapeBuffer {
    char data[512];
};

struct hkConvexPieceShape {
    char pad0[0x20];
    hkShapeCollection* m_pieceStream;
    unsigned int* m_keys;
    int m_numKeys;
    hkBool vf07(const hkShapeRayCastInput& input, hkShapeRayCastOutput& output) const;
};

hkBool hkConvexPieceShape::vf07(const hkShapeRayCastInput& input, hkShapeRayCastOutput& output) const
{
    struct { union { int hitKey; unsigned int lo; }; union { unsigned int lo2; const hkShapeContainer* c; }; } slots;
    hkTimerEvent("TtrcConvxPiece", slots.lo);
    output.m_shapeKeyIndex++;
    slots.hitKey = -1;
    for (int i = 0; i < m_numKeys; i++) {
        if (!input.m_rayShapeCollectionFilter ||
            input.m_rayShapeCollectionFilter->isCollisionEnabled(
                input, m_pieceStream, *(slots.c = m_pieceStream ? &m_pieceStream->m_container : 0), m_keys[i]).m_bool) {
            ShapeBuffer buf;
            const hkShape* child = m_pieceStream->m_container.getChildShape(m_keys[i], buf.data);
            hkBool hit = child->vf1C(input, &output);
            if (hit.m_bool) {
                slots.hitKey = i;
            }
        }
    }
    output.m_shapeKeyIndex--;
    if (slots.hitKey != -1) {
        output.m_shapeKeys[output.m_shapeKeyIndex] = slots.hitKey;
    }
    hkTimerEvent("Et", slots.lo2);
    hkBool ret;
    ret.m_bool = (slots.hitKey != -1);
    return ret;
}
