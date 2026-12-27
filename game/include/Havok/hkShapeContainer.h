// Shapes that consist of other shapes. Each part has a number, its key.
#pragma once

#include "Havok/hkCollidable.h"
#include "Havok/hkTypeInfo.h"

const unsigned kInvalidShapeKey = 0xffffffff;

class hkShapeContainer
{
public:
    virtual ~hkShapeContainer() {}
    virtual int GetNumChildShapes() const;                             // 0x00a5af90
    virtual unsigned GetFirstKey() const = 0;
    virtual unsigned GetNextKey(unsigned key) const = 0;
    virtual unsigned GetCollisionFilterInfo(unsigned key) const;
    virtual const hkShape* GetChildShape(unsigned key, char* buffer) const = 0;
    virtual bool IsWeldingEnabled() const { return true; }
};

class hkShapeCollection
    : public hkShape
    , public hkShapeContainer                                          // +0x10
{
public:
    hkShapeCollection(hkFinishLoadedObjectFlag flag);
    // INLINE: 00618070 ?IsWeldingEnabled@hkShapeCollection@@UBE_NXZ
    virtual bool IsWeldingEnabled() const { return !m_disableWelding; }

private:
    hkBool m_disableWelding;                                           // +0x14
};
