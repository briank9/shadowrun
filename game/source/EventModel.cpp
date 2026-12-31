// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// EventModel.cpp - the name is ours, the exe does not give the original one away.
// The settings of an effect of the engine. The functions are at 0x006bfbc0-0x006c0d5f in the exe.
#include "Curve.h"
#include "EffectEvent.h"
#include "ErrorList.h"
#include "EventModel.h"
#include "NumberList.h"
#include "Stream.h"

namespace IO
{
// Reads a list of numbers: first how many there are.
// FUNCTION: 006bfce0 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAV?$Array@I@@@Z
Stream* ReadValue(Stream* stream, Array<unsigned>& value)
{
    int size;
    stream->ReadBytes(&size, 4);
    value.Resize(size);
    if (size > 0)
        stream->ReadBytes(value.GetData(), value.GetNumBytes());
    return stream;
}

// FUNCTION: 006bfda0 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABV?$Array@I@@@Z
Stream* WriteValue(Stream* stream, const Array<unsigned>& value)
{
    int size = value.GetSize();
    stream->WriteBytes(&size, 4);
    stream->Reserve(value.GetSize() * 4);
    for (int i = 0; i < size; i++)
        WriteValue(stream, value[i]);
    return stream;
}

// Reads one form of an effect.
// FUNCTION: 006bffe0 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAUEffectVariant@PixelStorm@@@Z
Stream* ReadValue(Stream* stream, PixelStorm::EffectVariant& value)
{
    Read(stream, value.m_setsElement);
    Read(stream, value.m_setsSound);
    Read(stream, value.m_setsDecal);
    Read(stream, value.m_setsCameraShock);
    Read(stream, value.m_element);
    Read(stream, value.m_sound);
    Read(stream, value.m_decal);
    Read(stream, value.m_cameraShock);
    Read(stream, value.m_materials);
    return stream;
}

// FUNCTION: 006c0070 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABUEffectVariant@PixelStorm@@@Z
Stream* WriteValue(Stream* stream, const PixelStorm::EffectVariant& value)
{
    Write(stream, value.m_setsElement);
    Write(stream, value.m_setsSound);
    Write(stream, value.m_setsDecal);
    Write(stream, value.m_setsCameraShock);
    Write(stream, value.m_element);
    Write(stream, value.m_sound);
    Write(stream, value.m_decal);
    Write(stream, value.m_cameraShock);
    Write(stream, value.m_materials);
    return stream;
}

// FUNCTION: 006c04f0 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABV?$Array@UEffectVariant@PixelStorm@@@@@Z
Stream* WriteValue(Stream* stream, const Array<PixelStorm::EffectVariant>& value)
{
    int size = value.GetSize();
    stream->WriteBytes(&size, 4);
    for (int i = 0; i < size; i++)
        WriteValue(stream, value[i]);
    return stream;
}

// Reads all forms of an effect.
// FUNCTION: 006c0a20 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAV?$Array@UEffectVariant@PixelStorm@@@@@Z
Stream* ReadValue(Stream* stream, Array<PixelStorm::EffectVariant>& value)
{
    int size;
    stream->ReadBytes(&size, 4);
    value.Resize(size);
    if (size > 0)
    {
        for (int i = 0; i < size; i++)
            ReadValue(stream, value[i]);
    }
    return stream;
}
}

namespace PixelStorm
{
Adept::EntityModelClassData* EventModel::s_class;

static const unsigned short s_versions[] = { 0, 1, 4, 6, 7, 9, 10, 12, 13, 14, 15, 17, 18 };   // 0x00f3fc70

// FUNCTION: 006c01f0 ??1EventModel@PixelStorm@@UAE@XZ
// FUNCTION: 006c02f0 ??_GEventModel@PixelStorm@@UAEPAXI@Z
EventModel::~EventModel()
{
    if (m_curve)
        m_curve->Release();
}

// Settings of an effect with standard values.
// FUNCTION: 006c0320 ??0EventModel@PixelStorm@@QAE@PAVClassData@@@Z
EventModel::EventModel(ClassData* classData) : Adept::EntityModel(classData)
{
    m_startsAtOnce = true;
    m_unknown61 = true;
    m_endsWithObject = true;
    m_offset = Vec3::Origin();
    m_rotation = NoRotation();
    m_axis = 2;
    m_unknown90 = 0.0f;
    m_unknown94 = 0.0f;
    m_unknown98 = 50.0f;
    m_cameraShock = g_noResource;
    m_loudness = 0;
    m_unknownB0 = 0;
    m_soundLevel = 4;
    m_soundRadius = 0.0f;
    AddSettings(1);
    m_curve = 0;
    m_unknownB8 = false;
    m_radius = 0.0f;
}

// Makes empty settings for the file system.
// FUNCTION: 006c04c0 ?Create@EventModel@PixelStorm@@SAPAVEntityModel@Adept@@W4HandlePool@@@Z
Adept::EntityModel* EventModel::Create(HandlePool pool) { return new (pool) EventModel(s_class); }

// Copies one form of an effect.
// FUNCTION: 006c0560 ??4EffectVariant@PixelStorm@@QAEAAU01@ABU01@@Z
EffectVariant& EffectVariant::operator=(const EffectVariant& other)
{
    m_setsElement = other.m_setsElement;
    m_setsSound = other.m_setsSound;
    m_setsDecal = other.m_setsDecal;
    m_setsCameraShock = other.m_setsCameraShock;
    m_element = other.m_element;
    m_sound = other.m_sound;
    m_decal = other.m_decal;
    m_cameraShock = other.m_cameraShock;
    m_materials = other.m_materials;
    return *this;
}

// Registers the class, so that files can hold settings of effects.
// FUNCTION: 006c0690 ?RegisterClass@EventModel@PixelStorm@@SAXXZ
void EventModel::RegisterClass()
{
    s_class = new Adept::EntityModelClassData(L"PixelStorm::Event::Model", Adept::EntityModel::s_class, kClassGroupPixelStorm, 98, 18,
                                              s_versions, Create, Event::s_class);
}

// FUNCTION: 006c0790 ?Save@EventModel@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void EventModel::Save(IO::Stream* stream, ErrorList* errors)
{
    Adept::EntityModel::Save(stream, errors);
    if (!errors->HasErrors())
    {
        stream->WriteBytes(&m_startsAtOnce, 1)->WriteBytes(&m_unknown61, 1)->WriteBytes(&m_endsWithObject, 1);
        stream->WriteBytes(&m_offset, 12)->WriteBytes(&m_rotation, 16)->WriteBytes(&m_axis, 4);
        stream->WriteBytes(&m_cameraShock, 8)->WriteBytes(&m_unknown90, 4);
        stream->WriteBytes(&m_unknown94, 4)->WriteBytes(&m_unknown98, 4);
        IO::Write(stream, m_loudness);
        IO::Write(stream, m_soundLevel);
        IO::Write(stream, m_soundRadius);
        IO::Write(stream, m_unknownB0);
        IO::Write(stream, m_variants);
        IO::Write(stream, m_variants2);
        IO::Write(stream, m_radius);
        m_curve->SaveWithLength(stream, errors);
        IO::Write(stream, m_unknownD8);
        IO::Write(stream, m_decal);
        IO::Write(stream, m_sound);
        IO::Write(stream, m_unknownB8);
    }
}

// FUNCTION: 006c0b90 ?Load@EventModel@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void EventModel::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Adept::EntityModel::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        stream->ReadBytes(&m_startsAtOnce, 1)->ReadBytes(&m_unknown61, 1);
        stream->ReadBytes(&m_endsWithObject, 1)->ReadBytes(&m_offset, 12)->ReadBytes(&m_rotation, 16)->ReadBytes(&m_axis, 4);
        IO::Read(stream, m_cameraShock);
        IO::Read(stream, m_unknown90);
        stream->ReadBytes(&m_unknown94, 4)->ReadBytes(&m_unknown98, 4);
        IO::Read(stream, m_loudness);
        IO::Read(stream, m_soundLevel);
        IO::Read(stream, m_soundRadius);
        IO::Read(stream, m_unknownB0);
        IO::Read(stream, m_variants);
        IO::Read(stream, m_variants2);
        IO::Read(stream, m_radius);
        m_curve = (Curve*)Pixy::CreateFromStream(stream, errors, Curve::s_class);
        IO::Read(stream, m_unknownD8);
        IO::Read(stream, m_decal);
        IO::Read(stream, m_sound);
        if (key.GetVersion() >= 18)
            IO::Read(stream, m_unknownB8);
    }
}
}

// Copies of the exe.
// INSTANTIATE: template class Array<unsigned>;
// INLINE: 006bfbc0 ?Resize@?$Array@I@@QAEXH@Z
// INLINE: 006bfc70 ?SetSize@?$Array@I@@QAEXH@Z
// INLINE: 006bfe00 ?Assign@?$Array@I@@QAEXPBIH@Z
// INLINE: 006bff40 ?CopyFrom@?$Array@I@@QAEXPBV1@@Z
// INLINE: 006c0150 ??4?$Array@I@@QAEAAV0@ABV0@@Z
// INLINE: 006bfe90 ??_EEffectVariant@PixelStorm@@QAEPAXI@Z
// INLINE: 006c0100 ??1?$Array@UEffectVariant@PixelStorm@@@@QAE@XZ
// INLINE: 006c0930 ?Resize@?$Array@UEffectVariant@PixelStorm@@@@QAEXH@Z
