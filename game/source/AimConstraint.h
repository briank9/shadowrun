// Fastens a joint or marker of one object to one of another. Only what the script actions use.
#pragma once

#include "GameMath.h"
#include "ObjectHandle.h"
#include "SharedWString.h"

namespace Elemental { class Element; class Marker; }

class AimConstraint
{
public:
    static void* operator new(unsigned int size);                      // 0x004014fb  a copy of the usual one that is called

    // What the last three angles are for is not known.
    AimConstraint(const SharedWString& name, const Elemental::Element* object, const Elemental::Element* target, const Vec3& place, float unknown1, float unknown2,
                  const Angles& unknown3, const Angles& unknown4, const Angles& unknown5);   // 0x0097c5c0
    AimConstraint(const SharedWString& name, const Elemental::Marker* object, const Elemental::Element* target, const Vec3& place, float unknown1, float unknown2,
                  const Angles& unknown3, const Angles& unknown4, const Angles& unknown5);   // 0x0097c760
    AimConstraint(const SharedWString& name, const Elemental::Element* object, const Elemental::Marker* target, const Vec3& place, float unknown1, float unknown2,
                  const Angles& unknown3, const Angles& unknown4, const Angles& unknown5);   // 0x0097c690
    AimConstraint(const SharedWString& name, const Elemental::Marker* object, const Elemental::Marker* target, const Vec3& place, float unknown1,
                  float unknown2, const Angles& unknown3, const Angles& unknown4, const Angles& unknown5);   // 0x0097c830

    // Lets the constraint fade out, if it works.
    // False when it has faded out.
    bool Advance(float deltaTime);                                     // 0x0097b520
    void End();                                                        // 0x0097aee0

    static void operator delete(void* block) { Mem_FreeOrRelease(block, g_gameHeap); }
    const SharedWString& GetName() const { return m_name; }

private:
    int           m_unknown00;                                         // +0x00
    SharedWString m_name;                                              // +0x04
    char          m_unknown08[0xa8];                                   // +0x08
};
