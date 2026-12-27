// What the game notes about a physics shape that it loaded.
#pragma once

#include "ResourceId.h"

class ErrorList;
class hkShape;
namespace IO { class Stream; }

struct ShapeNote
{
    // INLINE: 0060e680 ?GetId@ShapeNote@@QBE?AUResourceId@@XZ
    ResourceId GetId() const { return m_id; }
    // Both do the same. The first one is for a shape that somebody else has loaded; the names are a guess.
    void SetId(const ResourceId& id);                                  // 0x0062def0
    void SetFileId(const ResourceId& id);                              // 0x0062df10

private:
    ResourceId m_id;                                                   // +0x00  the file it came from
};

ShapeNote* Havok_GetShapeNote(const hkShape* shape);                   // 0x0062dfb0  the user data of the shape
ShapeNote* Havok_NeedShapeNote(hkShape* shape);                        // 0x0062df30  makes the note when there is none
void       Havok_FreeShapeNote(hkShape* shape);                        // 0x0062e010
void       Havok_LoadShapeNote(IO::Stream* stream, const hkShape* shape, ErrorList* errors);   // 0x0062e030
void       Havok_SaveShapeNote(IO::Stream* stream, const hkShape* shape);   // 0x0062e150
// The shape from a file; loads the file when it is not there yet.
hkShape* Havok_GetShape(const ResourceId& id, bool load, bool addReference);
// For a shape that does not come from a file of its own.
void     Havok_RegisterShape(const ResourceId& id, hkShape* shape);
void     Havok_ReleaseShape(hkShape* shape);
// Frees the shapes that nobody uses and that come from this package or have no file.
void     Havok_FreeUnusedShapes(int package);
