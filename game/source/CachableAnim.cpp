// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// CachableAnim.cpp - the name comes from the name of the class.
// Loads and saves animations. The functions are at 0x004bb890-0x004bc9a9.
#include "CachableAnim.h"
#include "ErrorList.h"
#include "NodeLite.h"

// INLINE: 004bb8c0 ?SetSize@?$FixedArray@UNamedClip@FasaAnim@@$01@@QAEXI@Z
// INLINE: 004bb8e0 ?GetSize@?$FixedArray@UNamedClip@FasaAnim@@$01@@QBEHXZ
// INLINE: 004bc6b0 ??1?$FixedArray@UNamedClip@FasaAnim@@$01@@QAE@XZ
// INLINE: 004bc780 ??0?$FixedArray@UNamedClip@FasaAnim@@$01@@QAE@XZ
// INSTANTIATE: template class FixedArray<FasaAnim::NamedClip, 2>;
// The two types are a guess: the exe has two sets of copies for values of eight bytes here.
// INLINE: 004bb8f0 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABUPackedRotation@FasaAnim@@@Z
// INLINE: 004bb910 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABUPackedVector@FasaAnim@@@Z
// INLINE: 004bba50 ??$Write@UPackedRotation@FasaAnim@@@IO@@YAPAVStream@0@PAV10@ABUPackedRotation@FasaAnim@@@Z
// INLINE: 004bba70 ??$Write@UPackedVector@FasaAnim@@@IO@@YAPAVStream@0@PAV10@ABUPackedVector@FasaAnim@@@Z
// INSTANTIATE: template IO::Stream* IO::Write<FasaAnim::PackedRotation>(IO::Stream*, const FasaAnim::PackedRotation&);
// INSTANTIATE: template IO::Stream* IO::Write<FasaAnim::PackedVector>(IO::Stream*, const FasaAnim::PackedVector&);

namespace FasaAnim
{
NodeClassData* CachableAnim::s_class;

// This class and its base class always had the same version.
static const unsigned short s_versions[] = { 0 };                      // 0x00f1e7ac

// FUNCTION: 004bb890 ?UnregisterClass@CachableAnim@FasaAnim@@SAXXZ
void CachableAnim::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Loads one animation clip: its length, its number of frames and the data of its tracks.
// FUNCTION: 004bbad0 ?LoadClip@CachableAnim@FasaAnim@@AAEXPAUClip@2@PAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void CachableAnim::LoadClip(Clip* clip, IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    IO::Read(stream, clip->m_rigId);
    IO::Read(stream, clip->m_length.m_seconds);
    IO::Read(stream, clip->m_length.m_frameSeconds);
    IO::Read(stream, clip->m_numFrames);
    IO::Read(stream, clip->m_isAdditive);
    clip->m_length.m_frameSeconds = clip->m_length.m_seconds / ((float)clip->m_numFrames - 1.0);
    clip->m_length.m_framesPerSecond = 1.0 / clip->m_length.m_frameSeconds;
    IO::Read(stream, clip->m_dataSize);
    IO::Read(stream, clip->m_frameSize);
    IO::Read(stream, clip->m_numRotations);
    IO::Read(stream, clip->m_rotationPlace);
    IO::Read(stream, clip->m_numPositions);
    IO::Read(stream, clip->m_positionPlace);
    IO::Read(stream, clip->m_numVectors);
    IO::Read(stream, clip->m_vectorPlace);
    IO::Read(stream, clip->m_numNumbers);
    IO::Read(stream, clip->m_numberPlace);
    IO::Read(stream, clip->m_numFixedRotations);
    IO::Read(stream, clip->m_fixedRotationPlace);
    IO::Read(stream, clip->m_numFixedPositions);
    IO::Read(stream, clip->m_fixedPositionPlace);
    IO::Read(stream, clip->m_numFixedVectors);
    IO::Read(stream, clip->m_fixedVectorPlace);
    IO::Read(stream, clip->m_numFixedNumbers);
    IO::Read(stream, clip->m_fixedNumberPlace);
    IO::Read(stream, clip->m_numBones[0]);
    IO::Read(stream, clip->m_bonePlaces[0]);
    IO::Read(stream, clip->m_numBones[1]);
    IO::Read(stream, clip->m_bonePlaces[1]);
    IO::Read(stream, clip->m_numBones[2]);
    IO::Read(stream, clip->m_bonePlaces[2]);
    IO::Read(stream, clip->m_numBones[3]);
    IO::Read(stream, clip->m_bonePlaces[3]);
    IO::Read(stream, clip->m_numBones[4]);
    IO::Read(stream, clip->m_bonePlaces[4]);
    IO::Read(stream, clip->m_numBones[5]);
    IO::Read(stream, clip->m_bonePlaces[5]);
    IO::Read(stream, clip->m_numBones[6]);
    IO::Read(stream, clip->m_bonePlaces[6]);
    IO::Read(stream, clip->m_numBones[7]);
    IO::Read(stream, clip->m_bonePlaces[7]);
    IO::Read(stream, clip->m_eventPlace);
    IO::Read(stream, clip->m_numEvents);
    stream->Align();
    clip->m_ownsData = false;
    clip->m_data = stream->GetCurrent();
    stream->Skip(clip->m_dataSize);
}

// Loads an animation, which can hold up to two clips, from a file.
// FUNCTION: 004bc4d0 ?Load@CachableAnim@FasaAnim@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void CachableAnim::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    IO::Cachable::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        int numClips = m_clips.GetSize();
        m_resource = new IO::Resource(stream->GetResourceId(), 1, 1);
        IO::Read(stream, numClips);
        m_clips.SetSize(numClips);
        for (int i = 0; i < numClips; i++)
        {
            IO::Read(stream, m_clips[i].m_name);
            LoadClip(&m_clips[i], stream, key, errors);
            if (errors->HasErrors())
                return;
        }
    }
}

// Saves an animation, which can hold up to two clips, to a file.
// FUNCTION: 004bc630 ?Save@CachableAnim@FasaAnim@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void CachableAnim::Save(IO::Stream* stream, ErrorList* errors)
{
    IO::Cachable::Save(stream, errors);
    if (!errors->HasErrors())
    {
        int numClips = m_clips.GetSize();
        IO::Write(stream, numClips);
        for (int i = 0; i < numClips; i++)
        {
            IO::Write(stream, m_clips[i].m_name);
            SaveClip(&m_clips[i], stream, errors);
        }
    }
}

// FUNCTION: 004bc6f0 ??1CachableAnim@FasaAnim@@UAE@XZ
// FUNCTION: 004bc850 ??_GCachableAnim@FasaAnim@@UAEPAXI@Z
CachableAnim::~CachableAnim()
{
    m_clips.SetSize(0);
    delete m_resource;
}

// Creates an empty animation with room for two clips.
// FUNCTION: 004bc7c0 ??0CachableAnim@FasaAnim@@QAE@PAVClassData@@@Z
CachableAnim::CachableAnim(ClassData* classData) : IO::Cachable(classData), m_resource(0) {}

// Creates an object of its class: gets 480 bytes and a handle, then runs the constructor with the class data; returns null when there
// is no memory.
// FUNCTION: 004bc880 ?Create@CachableAnim@FasaAnim@@SAPAXW4HandlePool@@@Z
void* CachableAnim::Create(HandlePool pool) { return new (pool) CachableAnim(s_class); }

// FUNCTION: 004bc8b0 ?RegisterClass@CachableAnim@FasaAnim@@SAXXZ
void CachableAnim::RegisterClass()
{
    s_class = new NodeClassData(L"FasaAnim::CachableAnim", IO::Cachable::s_class, 21, 7, 0, s_versions, Create);
}
}
