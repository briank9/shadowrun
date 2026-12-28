// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// PhenomenaModel.cpp - the name is ours, the exe does not give the original one away.
// The settings of an area that does something to what is in it: what all of them have in common.
// The functions are at 0x007e5d10-0x007e6546 in the exe.
// Not here: the empty 0x007e5d30.
#include "PhenomenaModel.h"
#include "ErrorList.h"
#include "Havok/hkCollidable.h"
#include "ShapeNote.h"
#include "SrAbilities.h"
#include "SrClassGroup.h"
#include "Stream.h"

namespace sr
{
Adept::ComponentModelClassData* PhenomenaModel::s_class;

static const unsigned short s_versions[] = { 0, 1, 4, 5, 6, 7, 8, 9, 10, 11, 13, 14 };   // 0x00f4d2fc

// FUNCTION: 007e5d10 ?UnregisterClass@PhenomenaModel@sr@@SAXXZ
void PhenomenaModel::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Writes what a new object of the kind Phenomena with these settings would read.
// FUNCTION: 007e5d40 ?SaveNewEntity@PhenomenaModel@sr@@UAEXPAVStream@IO@@@Z
void PhenomenaModel::SaveNewEntity(IO::Stream* stream) { Phenomena::SaveNew(stream, this); }

// Reads the settings and gets the shape of the area, which then belongs to the settings too (AddReference).
// FUNCTION: 007e5d60 ?Load@PhenomenaModel@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void PhenomenaModel::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    bool unused;
    ComponentModel::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_unknownA8);
        IO::Read(stream, m_unknownB4);
        IO::Read(IO::Read(stream, m_area.m_box), m_area.m_layer);
        IO::Read(stream, m_unknown78);
        IO::Read(stream, m_unknown80);
        if (!key.IsFromVersion(14))
            IO::Read(stream, unused);
        if (key.IsFromVersion(7))
        {
            IO::Read(stream, m_unknownB6);
            IO::Read(stream, m_unknownB5);
        }
        if (key.IsFromVersion(8))
        {
            ResourceId id;
            IO::Read(stream, id);
            if (id != g_noResource)
            {
                m_shape = Havok_GetShape(id, true, false);
                m_shape->AddReference();
                m_isShapeFromFile = true;
            }
        }
        if (key.IsFromVersion(9))
            IO::Read(stream, m_unknownB0);
        if (key.IsFromVersion(10))
        {
            IO::Read(stream, m_unknown88);
            IO::Read(stream, m_unknown90);
            IO::Read(stream, m_unknown94);
        }
        if (key.IsFromVersion(11))
        {
            IO::Read(stream, m_unknown98);
            IO::Read(stream, m_unknownA0);
            IO::Read(stream, m_unknownA4);
        }
        if (key.IsFromVersion(13))
            IO::Read(stream, m_usesContactScale);
    }
}

// Writes the settings; of the shape only the number of its file.
// FUNCTION: 007e5f90 ?Save@PhenomenaModel@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void PhenomenaModel::Save(IO::Stream* stream, ErrorList* errors)
{
    ComponentModel::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_unknownA8);
        IO::Write(stream, m_unknownB4);
        IO::Write(IO::Write(stream, m_area.m_box), m_area.m_layer);
        IO::Write(stream, m_unknown78);
        IO::Write(stream, m_unknown80);
        IO::Write(stream, m_unknownB6);
        IO::Write(stream, m_unknownB5);
        if (m_shape)
        {
            // Writes nothing when the shape has no note.
            ShapeNote* note = Havok_GetShapeNote(m_shape);
            if (note)
            {
                ResourceId id = note->m_id;
                IO::Write(stream, id);
            }
        }
        else
        {
            IO::Write(stream, g_noResource);
        }
        IO::Write(stream, m_unknownB0);
        IO::Write(stream, m_unknown88);
        IO::Write(stream, m_unknown90);
        IO::Write(stream, m_unknown94);
        IO::Write(stream, m_unknown98);
        IO::Write(stream, m_unknownA0);
        IO::Write(stream, m_unknownA4);
        IO::Write(stream, m_usesContactScale);
    }
}

// Lets go of the shape, but not of one that Load got, although Load added a reference.
// FUNCTION: 007e6100 ??1PhenomenaModel@sr@@UAE@XZ
// FUNCTION: 007e6240 ??_GPhenomenaModel@sr@@UAEPAXI@Z
PhenomenaModel::~PhenomenaModel()
{
    if (m_shape && !m_isShapeFromFile)
        m_shape->RemoveReference();
}

// FUNCTION: 007e6270 ??0PhenomenaModel@sr@@QAE@PAVClassData@@@Z
PhenomenaModel::PhenomenaModel(ClassData* classData) : ComponentModel(classData), m_unknownA8(1.0f), m_unknownB4(false)
{
    m_area = PhenomenaBox(Vec3::Zero(), Vec3::Zero(), 4);
    m_unknown78 = g_noResource;
    m_unknown80 = g_noResource;
    m_unknown88 = g_noResource;
    m_unknown98 = g_noResource;
    m_unknownB6 = false;
    m_unknownB5 = false;
    m_unknownB0 = 0;
    m_shape = 0;
    m_usesContactScale = false;
    m_isShapeFromFile = false;
}

// FUNCTION: 007e6420 ?Create@PhenomenaModel@sr@@SAPAXW4HandlePool@@@Z
void* PhenomenaModel::Create(HandlePool pool) { return new (pool) PhenomenaModel(s_class); }

// FUNCTION: 007e6450 ?RegisterClass@PhenomenaModel@sr@@SAXXZ
void PhenomenaModel::RegisterClass()
{
    s_class = new Adept::ComponentModelClassData(L"sr::Phenomena::Model", ComponentModel::s_class, kClassGroupShadowrun, 127, 14,
                                                 s_versions, Create, Phenomena::s_class);
}
}
