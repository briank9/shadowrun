// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DirectXSoundBuffer.cpp - a sound of the first design with its voices, at 0x00535b40-0x00535eb9 in the exe. The game does not use it.
#include "DirectXSound.h"
#include "ErrorList.h"
#include "Stream.h"

namespace DirectX
{
NodeClassData* SoundBuffer::s_class;

static const unsigned short s_bufferVersions[] = { 0 };                // 0x00f27d68

// FUNCTION: 00535b40 ?UnregisterClass@SoundBuffer@DirectX@@SAXXZ
void SoundBuffer::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00535b80 ?Load@SoundBuffer@DirectX@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void SoundBuffer::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors) { Node::Load(stream, ClassKey(key, s_class), errors); }

// Does nothing of its own. The exe has a copy at 0x00535bb0, a jump to Node::Save.
void SoundBuffer::Save(IO::Stream* stream, ErrorList* errors) { Node::Save(stream, errors); }

// FUNCTION: 00535bf0 ??1SoundBuffer@DirectX@@UAE@XZ
// FUNCTION: 00535d70 ??_GSoundBuffer@DirectX@@UAEPAXI@Z
SoundBuffer::~SoundBuffer() { m_voices.ReleaseAll(); }

// FUNCTION: 00535c70 ?RegisterClass@SoundBuffer@DirectX@@SAXXZ
void SoundBuffer::RegisterClass()
{
    s_class = new NodeClassData(L"DirectX::SoundBuffer", Node::s_class, kClassGroupDirectX, 8, 0, s_bufferVersions, 0);
}

// Without a free voice nothing happens.
// FUNCTION: 00535dc0 ?Play@SoundBuffer@DirectX@@UAEXXZ
void SoundBuffer::Play()
{
    __declspec(align(8)) ObjectList<Sound>::Iterator i(m_voices);
    Sound* voice = i.Get();
    if (!(m_flags & kOnlyFirstVoice))
    {
        do
        {
            if (!voice->IsPlaying())
            {
                voice->SetPlaying(true);
                return;
            }
            ++i;
            voice = i.Get();
        } while (voice);
    }
    else
    {
        voice->SetPlaying(true);
    }
}

// FUNCTION: 00535e40 ??0SoundBuffer@DirectX@@QAE@PAVClassData@@@Z
SoundBuffer::SoundBuffer(ClassData* classData) : Node(classData) { m_unknown10 = 0.0f; }
}
