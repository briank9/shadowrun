// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Pixy.cpp - the name is ours, the exe does not give the original one away.
// The base class of the small objects that describe an effect. The functions are at 0x006abb40-0x006ac04a in the exe.
// Not here: 0x006abba0 (always returns true, nobody calls it) and the empty 0x006abbb0.
#include "Pixy.h"
#include "ErrorList.h"
#include "IoResource.h"
#include "Stream.h"

namespace PixelStorm
{
PixyClassData* Pixy::s_class;

static const unsigned short s_versions[] = { 0, 1 };                   // 0x00f3eea4

// FUNCTION: 006abb40 ?UnregisterClass@Pixy@PixelStorm@@SAXXZ
void Pixy::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 006abb60 ??0Pixy@PixelStorm@@QAE@PAVClassData@@@Z
Pixy::Pixy(ClassData* classData) { m_class = classData; }

// FUNCTION: 006abb70 ??1Pixy@PixelStorm@@UAE@XZ
Pixy::~Pixy() {}

// FUNCTION: 006abb80 ?Load@Pixy@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Pixy::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors) {}

// Destroys the object with its virtual deleting destructor, unless it is null.
// FUNCTION: 006abb90 ?Release@Pixy@PixelStorm@@UAEXXZ
void Pixy::Release() { delete this; }

// FUNCTION: 006abc70 ?RegisterClass@Pixy@PixelStorm@@SAXXZ
void Pixy::RegisterClass()
{
    s_class = new PixyClassData(L"PixelStorm::Pixy", ClassData::s_class, kClassGroupPixelStorm, 115, 1, s_versions, 0);
}

// The 0 is the place for the length, see SaveWithLength.
// FUNCTION: 006abd70 ?Save@Pixy@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Pixy::Save(IO::Stream* stream, ErrorList* errors) { IO::Write(IO::Write(stream, m_class->GetId()), 0u); }

// Reads a small effect object, such as a curve, from the game data and creates it.
// FUNCTION: 006abdb0 ?CreateFromStream@Pixy@PixelStorm@@SAPAV12@PAVStream@IO@@PAVErrorList@@PBVClassData@@@Z
Pixy* Pixy::CreateFromStream(IO::Stream* stream, ErrorList* errors, const ClassData* classData)
{
    ClassKey key;
    stream->ReadBytes(&key, sizeof(key));
    const PixyClassData* found = (const PixyClassData*)classData->Find(key);
    unsigned value = key.GetValue();
    if (!found)
    {
        if (value)
            AddError(errors, L"Cannot find class %d:%d (version=%d), should be derived from %s", (value >> 12) & 0xff, value & 0xfff,
                     value >> 20, classData->GetName().GetText());
    }
    else
    {
        unsigned version = value >> 20;
        unsigned maxVersion = found->GetId() >> 20;
        if (version > maxVersion)
        {
            AddError(errors, L"Class %s cannot read version %d, must be <= %d)!", found->GetName().GetText(), version, maxVersion);
        }
        else if (!found->GetCreateFunction())
        {
            AddError(errors, L"Class %s need to set its pixy factory", found->GetName().GetText());
        }
        else
        {
            Pixy* pixy = found->GetCreateFunction()();
            if (!pixy)
            {
                AddError(errors, L"%s: Couldn't allocate a pixy!", found->GetName().GetText());
                return 0;
            }
            int size;
            stream->ReadBytes(&size, sizeof(size));
            pixy->Load(stream, key, errors);
            pixy->OnLoaded(errors);
            if (errors->HasErrors())
            {
                AddError(errors, L"Class %s couldn't create a pixy!", found->GetName().GetText());
                return pixy;
            }
            if (!pixy->IsA(found))
                AddError(errors, L"Class %s shouldn't build a %s type object", found->GetName().GetText(), pixy->GetClassName().GetText());
            return pixy;
        }
    }
    int size;
    stream->ReadBytes(&size, sizeof(size));
    stream->Skip(size);
    return 0;
}

// Saves a small effect object together with its length.
// FUNCTION: 006abf30 ?SaveWithLength@Pixy@PixelStorm@@QAEXPAVStream@IO@@PAVErrorList@@@Z
void Pixy::SaveWithLength(IO::Stream* stream, ErrorList* errors)
{
    int start = stream->GetPosition();
    Save(stream, errors);
    if (!errors->HasErrors())
    {
        int end = stream->GetPosition();
        int size = end - start - 8;                                    // without the number of the class and the length itself
        stream->Seek(start + 4);
        stream->WriteBytes(&size, sizeof(size));
        stream->Seek(end);
    }
}

// Passes over an object. Nobody calls it.
// FUNCTION: 006abf90 ?SkipPixy@PixelStorm@@YAXPAVStream@IO@@@Z
void SkipPixy(IO::Stream* stream)
{
    unsigned id;
    IO::Stream* next = stream->ReadBytes(&id, sizeof(id));
    int size;
    next->ReadBytes(&size, sizeof(size));
    stream->Skip(size);
}

// Opens a file of the game, reads it into the given object and closes it.
// FUNCTION: 006abfd0 ?CreateFromFile@Pixy@PixelStorm@@SAPAV12@ABUResourceId@@PAVErrorList@@PBVClassData@@@Z
Pixy* Pixy::CreateFromFile(const ResourceId& id, ErrorList* errors, const ClassData* classData)
{
    IO::Resource resource(id, 1, 1);
    return CreateFromStream(&resource, errors, classData);
}
}
