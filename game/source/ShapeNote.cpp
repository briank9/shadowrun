// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ShapeNote.cpp - the name is ours, the exe does not give the original one away.
// What the game notes about each physics shape, above all its material, and the loading of shapes from files.
// The functions are at 0x0062de30-0x0062e703 in the exe.
#include "LoadedShape.h"
#include "MeshShape.h"
#include "ShapeNote.h"
#include "Stream.h"
#include "Havok/hkListShape.h"
#include "Havok/hkLocalArray.h"
#include "Havok/hkPackfile.h"

// FUNCTION: 0062def0 ?SetId@ShapeNote@@QAEXABUResourceId@@@Z
void ShapeNote::SetId(const ResourceId& id)
{
    m_hasId = true;
    m_id = id;
}

// FUNCTION: 0062df10 ?SetFileId@ShapeNote@@QAEXABUResourceId@@@Z
void ShapeNote::SetFileId(const ResourceId& id)
{
    m_hasId = true;
    m_id = id;
}

// Returns the material note of a physics shape and creates it when it is missing.
// FUNCTION: 0062df30 ?Havok_NeedShapeNote@@YAPAUShapeNote@@PAVhkShape@@@Z
ShapeNote* Havok_NeedShapeNote(hkShape* shape)
{
    ShapeNote* note = (ShapeNote*)shape->GetUserData();
    if (!note)
    {
        note = new (g_glueHeapReference) ShapeNote;
        shape->SetUserData(note);
    }
    return note;
}

// Returns the 32-bit value at offset 8 of the given record.
// FUNCTION: 0062dfb0 ?Havok_GetShapeNote@@YAPAUShapeNote@@PBVhkShape@@@Z
ShapeNote* Havok_GetShapeNote(const hkShape* shape) { return (ShapeNote*)shape->GetUserData(); }

// Gives out the kind of reaction to a contact from the object at offset 8 when it has one, otherwise 3.
// FUNCTION: 0062dfe0 ?Havok_GetShapeMaterial@@YA?AUMaterialId@@PBVhkShape@@@Z
MaterialId Havok_GetShapeMaterial(const hkShape* shape)
{
    const ShapeNote* note = (const ShapeNote*)shape->GetUserData();
    if (note && note->HasMaterial())
        return note->GetMaterial();
    return MaterialId();
}

// INLINE: 0062dfc0 ??_GShapeNote@@QAEPAXI@Z
// Frees the memory behind the pointer at offset 8 of the given object, if any, and clears the pointer first.
// FUNCTION: 0062e010 ?Havok_FreeShapeNote@@YAXPAVhkShape@@@Z
void Havok_FreeShapeNote(hkShape* shape)
{
    ShapeNote* note = (ShapeNote*)shape->GetUserData();
    if (note)
    {
        shape->SetUserData(0);
        delete note;
    }
}

// Reads the note of a shape, if the file has one, and ties it to the shape.
// FUNCTION: 0062e030 ?Havok_LoadShapeNote@@YAXPAVStream@IO@@PAVhkShape@@PAVErrorList@@@Z
void Havok_LoadShapeNote(IO::Stream* stream, hkShape* shape, ErrorList*)
{
    bool hasNote;
    IO::Read(stream, hasNote);
    if (hasNote)
    {
        ShapeNote* note = new ShapeNote;
        shape->SetUserData(note);
        IO::Read(stream, note->m_hasId);
        IO::Read(stream, note->m_id);
        IO::Read(stream, note->m_hasUnknown08);
        IO::Read(stream, note->m_unknown08);
        IO::Read(stream, note->m_hasMaterial);
        IO::Read(stream, note->m_material);
    }
    else
        shape->SetUserData(0);
}

// Writes the note of a shape. A shape without one only gets a mark that says so.
// FUNCTION: 0062e150 ?Havok_SaveShapeNote@@YAXPAVStream@IO@@PBVhkShape@@@Z
void Havok_SaveShapeNote(IO::Stream* stream, const hkShape* shape)
{
    const ShapeNote* note = (const ShapeNote*)shape->GetUserData();
    if (note)
    {
        IO::Write(stream, true);
        IO::Write(stream, note->m_hasId);
        IO::Write(stream, note->m_id);
        IO::Write(stream, note->m_hasUnknown08);
        IO::Write(stream, note->m_unknown08);
        IO::Write(stream, note->m_hasMaterial);
        IO::Write(stream, note->m_material);
    }
    else
        IO::Write(stream, false);
}

// The notes of a shape and of all shapes in it.
// FUNCTION: 0062e1f0 ?LoadShapeNotes@@YAXPAVStream@IO@@PAVhkShape@@PAVErrorList@@@Z
static void LoadShapeNotes(IO::Stream* stream, hkShape* shape, ErrorList* errors)
{
    Havok_LoadShapeNote(stream, shape, errors);
    if (shape->GetType() == hkShape::kTypeList)
    {
        hkListShape* list = static_cast<hkListShape*>(shape);
        for (int i = 0; i < list->GetNumChildShapes(); ++i)
            LoadShapeNotes(stream, list->GetChild(i), errors);
    }
    else if (shape->GetType() == hkShape::kTypeTransform)
        LoadShapeNotes(stream, static_cast<hkTransformShape*>(shape)->GetChild(), errors);
}

// Nobody calls it: the files of the shapes are made by a tool.
// FUNCTION: 0062e280 ?Havok_SaveShapeNotes@@YAXPAVStream@IO@@PBVhkShape@@@Z
void Havok_SaveShapeNotes(IO::Stream* stream, const hkShape* shape)
{
    Havok_SaveShapeNote(stream, shape);
    if (shape->GetType() == hkShape::kTypeList)
    {
        const hkListShape* list = static_cast<const hkListShape*>(shape);
        int count = list->GetNumChildShapes();
        for (int i = 0; i < count; ++i)
            Havok_SaveShapeNotes(stream, list->GetChild(i));
    }
    else if (shape->GetType() == hkShape::kTypeTransform)
        Havok_SaveShapeNotes(stream, static_cast<const hkTransformShape*>(shape)->GetChild());
}

// Loads a physics shape from a Havok file with its materials.
// FUNCTION: 0062e360 ?Havok_LoadShapeFile@@YAPAVLoadedShape@Havok@@PAVResource@IO@@PAVErrorList@@@Z
Havok::LoadedShape* Havok_LoadShapeFile(IO::Resource* file, ErrorList* errors)
{
    int size;
    IO::Read(file, size);
    hkBinaryPackfileReader reader;
    file->Skip(12);                                                    // so that the objects begin at a multiple of 16
    reader.LoadEntireFileInPlace(file->GetCurrent(), size);
    file->Skip(size);
    hkShape* shape = (hkShape*)reader.GetContents(hkShapeClass.GetName());
    hkReferencedObject* data = reader.GetPackfileData();
    data->AddReference();
    Havok::LoadedShape* loaded = new Havok::LoadedShape(shape, data);
    LoadShapeNotes(file, shape, errors);
    return loaded;
}

// A shape may have to build the part that is asked for; it does so in one of these.
struct ShapeBuffer
{
    char m_data[512];
};
// INLINE: 0062de80 ??A?$hkLocalBuffer@UShapeBuffer@@@@QAEAAUShapeBuffer@@H@Z
// INLINE: 0062e2f0 ??$hkAllocateStack@UShapeBuffer@@@@YAPAUShapeBuffer@@H@Z
// INLINE: 0062e330 ??$hkDeallocateStack@UShapeBuffer@@@@YAXPAUShapeBuffer@@@Z
// INLINE: 0062e4b0 ??0?$hkLocalBuffer@UShapeBuffer@@@@QAE@HH@Z
// INLINE: 0062e500 ??1?$hkLocalBuffer@UShapeBuffer@@@@QAE@XZ
// INSTANTIATE: template class hkLocalBuffer<ShapeBuffer>;
// INSTANTIATE: template ShapeBuffer* hkAllocateStack<ShapeBuffer>(int);
// INSTANTIATE: template void hkDeallocateStack<ShapeBuffer>(ShapeBuffer*);

// Finds the material at a place of a physics shape, going down through shapes made of several parts.
// FUNCTION: 0062e530 ?Havok_GetMaterial@@YA?AUMaterialId@@PBVhkShape@@PBIH@Z
MaterialId Havok_GetMaterial(const hkShape* shape, const unsigned* shapeKeys, int depth)
{
    hkLocalBuffer<ShapeBuffer> buffers(8);

    const hkShape* current = shape;
    const hkShape* next = shape;
    int i = depth;
    if (next)
    {
        ShapeBuffer* buffer = &buffers[depth];
        do
        {
            current = next;
            if (current->GetType() == hkShape::kTypeMopp || current->GetType() == hkShape::kTypeMesh)
                break;
            if (current->GetContainer())
                next = current->GetContainer()->GetChildShape(shapeKeys[i], buffer->m_data);
            else
                next = 0;
            ++buffer;
            ++i;
        } while (next);
    }

    switch (current->GetType())
    {
    case hkShape::kTypeMesh:
    {
        const MeshShape* mesh = static_cast<const MeshShape*>(shape);
        unsigned subpart = mesh->GetSubpart(shapeKeys[i]);
        return mesh->GetMaterial(subpart);
    }
    case hkShape::kTypeMopp:
    {
        const MeshShape* mesh = static_cast<const MeshShape*>(static_cast<const hkMoppShape*>(shape)->GetChild());
        unsigned subpart = mesh->GetSubpart(shapeKeys[i]);
        return mesh->GetMaterial(subpart);
    }
    default:
        return Havok_GetShapeMaterial(current);
    }
}

// Returns the material at a place of a physics shape.
// FUNCTION: 0062e6d0 ?Havok_GetMaterial@@YA?AUMaterialId@@PBVhkShape@@I@Z
MaterialId Havok_GetMaterial(const hkShape* shape, unsigned shapeKey)
{
    unsigned keys[2] = { shapeKey, kInvalidShapeKey };
    return Havok_GetMaterial(shape, keys, 0);
}
