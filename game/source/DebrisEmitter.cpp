// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DebrisEmitter.cpp - the name is ours, the exe does not give the original one away.
// An emitter for pieces that start at the points of a list. The functions are at 0x006dd550-0x006de209 in the exe.
// Not here: the empty 0x006dd570 and 0x006dd8d0 (StartParticle; close, but the order of some multiplications is wrong).
#include "EmitterKinds.h"
#include "ErrorList.h"
#include "Stream.h"

namespace PixelStorm
{
NodeClassData* DebrisEmitter::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f40f74

// FUNCTION: 006dd550 ?UnregisterClass@DebrisEmitter@PixelStorm@@SAXXZ
void DebrisEmitter::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Creates the settings of an emitter that throws debris from a list of points.
// FUNCTION: 006dd580 ??0DebrisEmitter@PixelStorm@@QAE@PAVClassData@@@Z
DebrisEmitter::DebrisEmitter(ClassData* classData) : Fountain(classData) {}

// Destroys a debris emitter: frees its two arrays and runs the destructor of PixelStorm::Fountain.
// FUNCTION: 006dd5b0 ??1DebrisEmitter@PixelStorm@@UAE@XZ
// FUNCTION: 006de0b0 ??_GDebrisEmitter@PixelStorm@@UAEPAXI@Z
DebrisEmitter::~DebrisEmitter() {}

// Loads the points and one more number for each of them.
// FUNCTION: 006dd5f0 ?Load@DebrisEmitter@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void DebrisEmitter::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    int size;
    Fountain::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, size);
        m_points.Resize(size);
        for (int i = 0; i < size; ++i)
            IO::Read(stream, m_points[i]);
        m_pointValues.Resize(size);
        for (int i = 0; i < size; ++i)
            IO::Read(stream, m_pointValues[i]);
        m_index = size;
        IO::Read(stream, m_isRandom);
    }
}

// Saves the settings of an emitter that throws debris from a list of points.
// FUNCTION: 006dd830 ?Save@DebrisEmitter@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void DebrisEmitter::Save(IO::Stream* stream, ErrorList* errors)
{
    Fountain::Save(stream, errors);
    if (!errors->HasErrors())
    {
        int size = m_points.GetSize();
        IO::Write(stream, size);
        for (int i = 0; i < m_points.GetSize(); ++i)
            IO::Write(stream, m_points[i]);
        for (int i = 0; i < m_pointValues.GetSize(); ++i)
            IO::Write(stream, m_pointValues[i]);
        IO::Write(stream, m_isRandom);
    }
}

// Creates an emitter for debris (0x90 bytes) in the given memory pool.
// FUNCTION: 006de060 ?Create@DebrisEmitter@PixelStorm@@SAPAXW4HandlePool@@@Z
void* DebrisEmitter::Create(HandlePool pool) { return new (pool) DebrisEmitter(s_class); }

// FUNCTION: 006de110 ?RegisterClass@DebrisEmitter@PixelStorm@@SAXXZ
void DebrisEmitter::RegisterClass()
{
    s_class = new NodeClassData(L"PixelStorm::DebrisEmitter", Fountain::s_class, kClassGroupPixelStorm, 11, 0, s_versions, Create);
}
}
