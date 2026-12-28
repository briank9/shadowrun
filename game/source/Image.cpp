// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Image.cpp - the name is ours, the exe does not give the original one away.
// Particles that the colours of a picture move. The functions are at 0x006e6aa0-0x006e7042 in the exe. Not here: the empty 0x006e6ac0.
#include "PhysicsKinds.h"
#include "ByteStream.h"
#include "ErrorList.h"

namespace PixelStorm
{
NodeClassData* Image::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f41680

// FUNCTION: 006e6aa0 ?UnregisterClass@Image@PixelStorm@@SAXXZ
void Image::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Creates the settings of a force on particles that is read from a picture.
// FUNCTION: 006e6ad0 ??0Image@PixelStorm@@QAE@PAVClassData@@@Z
Image::Image(ClassData* classData)
    : Physics(classData), m_scale(0.0f), m_width(0), m_height(0), m_rowStart(-1), m_pixels(0), m_pixelsCopy(0)
{
}

// Creates an object of class PixelStorm::Image, which arranges particles as a picture.
// FUNCTION: 006e6b10 ?Create@Image@PixelStorm@@SAPAXW4HandlePool@@@Z
void* Image::Create(HandlePool pool) { return new (pool) Image(s_class); }

// Destroys the settings of a force on particles that is read from a picture.
// FUNCTION: 006e6b70 ??1Image@PixelStorm@@UAE@XZ
// FUNCTION: 006e6df0 ??_GImage@PixelStorm@@UAEPAXI@Z
Image::~Image()
{
    Mem_FreeOrRelease(m_pixels, g_gameHeap);
    m_pixels = 0;
    m_pixelsCopy = 0;
}

// The age is the place in the row; the colours are the way of one step.
// FUNCTION: 006e6ba0 ?MoveParticle@Image@PixelStorm@@UAEXPAMPAVComponent@2@PAUParticle@2@PAUVec3@@3_NMPBU5@@Z
void Image::MoveParticle(float* values, Component* component, Particle* particle, Vec3* position, Vec3* velocity, bool isNew,
                         float timeStep, const Vec3* target)
{
    if (isNew)
        m_rowStart = (int)values[kValueRow] % m_height * m_width * 4 + 1;
    Physics::MoveParticle(values, component, particle, position, velocity, isNew, timeStep, target);
    Vec3 oldPosition(*position);
    float scale = m_scale * timeStep;
    int i = m_rowStart + (int)(m_width * values[kValueAge]) * 4;
    Vec3 step((m_pixels[i] - m_middle) * scale, (m_pixels[i + 1] - m_middle) * scale, (m_pixels[i + 2] - m_middle) * scale);
    *position = Vec3(step.x + oldPosition.x, step.y + oldPosition.y, step.z + oldPosition.z);
    *velocity = step;
}

// FUNCTION: 006e6cf0 ?RegisterClass@Image@PixelStorm@@SAXXZ
void Image::RegisterClass()
{
    s_class = new NodeClassData(L"PixelStorm::Image", Physics::s_class, kClassGroupPixelStorm, 155, 0, s_versions, Create);
}

// Loads the settings of a force on particles that is read from a picture.
// FUNCTION: 006e6e40 ?Load@Image@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Image::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Physics::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    IO::Read(IO::Read(IO::Read(stream, m_scale), m_width), m_height);
    float width = (float)m_width;
    m_scale = m_scale / width;
    // ORIGINAL BUG: the middle of the colours has nothing to do with the width; it is only right for pictures 256 wide.
    m_middle = width * 0.5;
    m_pixels = (unsigned char*)operator new(m_height * m_width * 4);
    m_pixelsCopy = m_pixels;
    for (int i = 0; i < m_height * m_width * 4; ++i)
        IO::Read(stream, m_pixels[i]);
}

// Saves the settings of a force on particles that is read from a picture.
// FUNCTION: 006e6f80 ?Save@Image@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Image::Save(IO::Stream* stream, ErrorList* errors)
{
    Physics::Save(stream, errors);
    if (errors->HasErrors())
        return;
    // ORIGINAL BUG: writes the scale that Load has divided by the width.
    IO::Write(IO::Write(IO::Write(stream, m_scale), m_width), m_height);
    // ORIGINAL BUG: the bytes of each pixel are in the opposite order of Load.
    for (int i = 0; i < m_height * m_width * 4; i += 4)
        IO::Write(IO::Write(IO::Write(IO::Write(stream, m_pixels[i + 3]), m_pixels[i + 2]), m_pixels[i + 1]), m_pixels[i]);
}
}
