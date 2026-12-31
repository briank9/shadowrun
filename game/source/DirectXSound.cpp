// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DirectXSound.cpp - the voice and the mixer of the first design of the sound, which the game does not use. The functions are at
// 0x00536090-0x00536620 in the exe. SoundBuffer and Ear have files of their own: each has its own copy of the message of std::bad_alloc.
#include "DirectXSound.h"
#include "DirectXState.h"
#include "ErrorList.h"
#include "Stream.h"

namespace DirectX
{
NodeClassData* Sound::s_class;
Mixer* g_mixer;

static const unsigned short s_soundVersions[] = { 0 };                 // 0x00f27e64

// FUNCTION: 00536090 ?UnregisterClass@Sound@DirectX@@SAXXZ
void Sound::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 005360d0 ?Load@Sound@DirectX@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Sound::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors) { Node::Load(stream, ClassKey(key, s_class), errors); }

// FUNCTION: 00536120 ?RegisterClass@Sound@DirectX@@SAXXZ
void Sound::RegisterClass()
{
    s_class = new NodeClassData(L"DirectX::Sound", Node::s_class, kClassGroupDirectX, 9, 0, s_soundVersions, 0);
}

// FUNCTION: 00536220 ??0Sound@DirectX@@QAE@PAVClassData@@@Z
Sound::Sound(ClassData* classData) : Node(classData)
{
    m_unknown0C = 0;
    m_factors[0] = 1.0f;
    m_factors[1] = 1.0f;
    m_factors[2] = 1.0f;
}

// FUNCTION: 005362f0 ??1Mixer@DirectX@@UAE@XZ
// FUNCTION: 005363b0 ??_GMixer@DirectX@@UAEPAXI@Z
Mixer::~Mixer()
{
    m_ears.ReleaseAll();
    m_buffers.ReleaseAll();
    g_mixer = 0;
}

// Takes a buffer out of the list and lets go of it.
// FUNCTION: 005363e0 ?ReleaseBuffer@Mixer@DirectX@@UAEXPAVSoundBuffer@2@@Z
void Mixer::ReleaseBuffer(SoundBuffer* buffer)
{
    m_buffers -= buffer;
    buffer->Release();
}

// The same for a listener.
// FUNCTION: 00536400 ?ReleaseEar@Mixer@DirectX@@UAEXPAVEar@2@@Z
void Mixer::ReleaseEar(Ear* ear)
{
    m_ears -= ear;
    ear->Release();
}

// FUNCTION: 00536460 ??0Mixer@DirectX@@QAE@XZ
Mixer::Mixer() { g_mixer = this; }

// Called at the start and the end of the DirectX part, see DirectXState.cpp.
// FUNCTION: 00536260 ?Unknown00536260@DirectX@@YAXXZ
void Unknown00536260() {}

// FUNCTION: 00536270 ?Unknown00536270@DirectX@@YAXXZ
void Unknown00536270() {}

// FUNCTION: 005364f0 ?Unknown005364f0@DirectX@@YAXXZ
void Unknown005364f0() {}

// FUNCTION: 00536500 ?Unknown00536500@DirectX@@YAXXZ
void Unknown00536500() {}

// FUNCTION: 00536610 ?Unknown00536610@DirectX@@YAXXZ
void Unknown00536610() {}

// FUNCTION: 00536620 ?Unknown00536620@DirectX@@YAXXZ
void Unknown00536620() {}
}
