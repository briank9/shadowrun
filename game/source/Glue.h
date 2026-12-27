// The links between game objects and their physics bodies.
#pragma once

#include "ClassData.h"

struct hkCollidable;
struct hkShapeRayCastInput;
class hkRayHitCollector;


namespace Havok
{
struct Ray;

struct Glue
{
    virtual void Vf00(); virtual void Vf01(); virtual void Vf02(); virtual void Vf03();
    virtual void Vf04(); virtual void Vf05(); virtual void Vf06(); virtual void Vf07();
    virtual void Vf08(); virtual void Vf09(); virtual void Vf0A(); virtual void Vf0B();
    virtual void Vf0C(); virtual void Vf0D(); virtual void Vf0E(); virtual void Vf0F();
    virtual void Vf10(); virtual void Vf11(); virtual void Vf12(); virtual void Vf13();
    virtual void Vf14(); virtual void Vf15(); virtual void Vf16(); virtual void Vf17();
    virtual void Vf18(); virtual void Vf19(); virtual void Vf1A(); virtual void Vf1B();
    virtual void Vf1C(); virtual void Vf1D(); virtual void Vf1E(); virtual void Vf1F();
    virtual void Vf20(); virtual void Vf21(); virtual void Vf22(); virtual void Vf23();
    virtual void Vf24(); virtual void Vf25(); virtual void Vf26();
    // Tests a ray against the bodies of this object. SkeletonGlue has the first real one.
    virtual void CastRay(const hkCollidable& collidable, hkShapeRayCastInput& input, const Ray& ray, hkRayHitCollector& collector);

    static void RegisterClass();                                       // 0x00619dd0
    bool IsA(const ClassData* classData) const { return m_class->IsDerivedFrom(classData); }

private:
    int        m_unknown04;                                            // +0x04
    ClassData* m_class;                                                // +0x08
    char       m_unknown0C[0x10];                                      // +0x0c

public:
    // Whether the object is in the two lists of the world with the same names. World keeps them up to date.
    bool m_isUpdatedAfterStep;                                         // +0x1c
    bool m_isUpdatedBeforeStep;                                        // +0x1d
};

struct SkeletonGlue : public Glue
{
    static void RegisterClass();                                       // 0x00614a10
    static void UnregisterClass();                                     // 0x00612400
};

struct CharacterPhantomGlue : public SkeletonGlue
{
    static void RegisterClass();                                       // 0x0062dbf0
    static void UnregisterClass();                                     // 0x006282d0

    static ClassData* s_class;                                         // 0x01279fc4
};
}

// The numbers of the values that the game attaches to a physics object.
enum { kPropertyObject = 0, kPropertyCharacterGlue = 1, kPropertyBone = 2 };
