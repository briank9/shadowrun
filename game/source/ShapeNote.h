// What the game notes about a physics shape that it loaded.
#pragma once

#include "MaterialId.h"
#include "ResourceId.h"

class ErrorList;
class hkShape;
namespace IO { class Stream; }

struct ShapeNote
{
    // INLINE: 0062dec0 ??0ShapeNote@@QAE@XZ
    ShapeNote() : m_hasId(false), m_hasUnknown08(false), m_hasMaterial(false)
    {
        m_id = g_noResource;
        m_unknown08 = 0;
    }
    // INLINE: 0062de30 ??1ShapeNote@@QAE@XZ
    ~ShapeNote() {}

    // INLINE: 0060e680 ?GetId@ShapeNote@@QBE?AUResourceId@@XZ
    ResourceId GetId() const { return m_id; }
    // Both do the same. The first one is for a shape that somebody else has loaded; the names are a guess.
    void SetId(const ResourceId& id);
    void SetFileId(const ResourceId& id);

    // Only shapes that are not a mesh have one material for all.
    // INLINE: 0062de40 ?HasMaterial@ShapeNote@@QBE_NXZ
    bool HasMaterial() const { return m_hasMaterial; }
    // INLINE: 0062de50 ?GetMaterial@ShapeNote@@QBE?AUMaterialId@@XZ
    MaterialId GetMaterial() const { return m_material; }
    // INLINE: 0062de60 ?SetUnknown08@ShapeNote@@QAEXG@Z
    void SetUnknown08(unsigned short value)
    {
        m_hasUnknown08 = true;
        m_unknown08 = value;
    }
    // INLINE: 0062de70 ?SetMaterial@ShapeNote@@QAEXABUMaterialId@@@Z
    void SetMaterial(const MaterialId& material)
    {
        m_hasMaterial = true;
        m_material = material;
    }

    ResourceId     m_id;                                               // +0x00  the file it came from
    unsigned short m_unknown08;                                        // +0x08  nobody seems to set it
    MaterialId     m_material;                                         // +0x0c
    bool           m_hasId;                                            // +0x10
    bool           m_hasUnknown08;                                     // +0x11
    bool           m_hasMaterial;                                      // +0x12
};

ShapeNote* Havok_GetShapeNote(const hkShape* shape);                   // the user data of the shape
ShapeNote* Havok_NeedShapeNote(hkShape* shape);                        // makes the note when there is none
void       Havok_FreeShapeNote(hkShape* shape);
void       Havok_LoadShapeNote(IO::Stream* stream, hkShape* shape, ErrorList* errors);
void       Havok_SaveShapeNote(IO::Stream* stream, const hkShape* shape);
void       Havok_SaveShapeNotes(IO::Stream* stream, const hkShape* shape);   // with those of all shapes in it
// The material at a place of a shape. The keys lead through shapes made of several parts, depth says where they begin.
MaterialId Havok_GetMaterial(const hkShape* shape, const unsigned* shapeKeys, int depth);
MaterialId Havok_GetMaterial(const hkShape* shape, unsigned shapeKey);
// The material of a shape that is the same everywhere; the usual one when nobody has set it.
MaterialId Havok_GetShapeMaterial(const hkShape* shape);

// The shape from a file; loads the file when it is not there yet.
hkShape* Havok_GetShape(const ResourceId& id, bool load, bool addReference);
// For a shape that does not come from a file of its own.
void     Havok_RegisterShape(const ResourceId& id, hkShape* shape);
void     Havok_ReleaseShape(hkShape* shape);
// Frees the shapes that nobody uses and that come from this package or have no file.
void     Havok_FreeUnusedShapes(int package);
