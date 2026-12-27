// What the game notes about a physics shape that it loaded.
#pragma once

#include "ResourceId.h"

class hkShape;

struct ShapeNote
{
    // INLINE: 0060e680 ?GetId@ShapeNote@@QBE?AUResourceId@@XZ
    ResourceId GetId() const { return m_id; }

private:
    ResourceId m_id;                                                   // +0x00  the file it came from
};

ShapeNote* Havok_GetShapeNote(const hkShape* shape);                   // 0x0062dfb0  the user data of the shape
// The shape from a file; loads the file when it is not there yet.
hkShape* Havok_GetShape(const ResourceId& id, bool load, bool addReference);   // 0x0061a110
