// The mesh shape of the game: Havok's, with the materials of the game.
#pragma once

#include "Havok/hkMeshShape.h"

// INLINE: 00618130 ??_GMeshShape@@UAEPAXI@Z
// INLINE: 00618050 ??_EMeshShape@@WBA@AEPAXI@Z
class MeshShape : public hkStorageMeshShape
{
public:
    // INLINE: 00618030 ??0MeshShape@@QAE@VhkFinishLoadedObjectFlag@@@Z
    MeshShape(hkFinishLoadedObjectFlag flag) : hkStorageMeshShape(flag), m_adeptMaterials(flag) {}
    // INLINE: 006180a0 ??1MeshShape@@UAE@XZ
    virtual ~MeshShape() {}

private:
    // INLINE: 00618020 ??0?$hkArray@I@@QAE@VhkFinishLoadedObjectFlag@@@Z
    // INSTANTIATE: template class hkArray<unsigned>;
    hkArray<unsigned> m_adeptMaterials;                                // +0x70
};
